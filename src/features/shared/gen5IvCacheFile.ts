const IV_CACHE_MAGIC = 0xd08c_b7c0;
const CACHE_TYPES = ["entralink", "normal", "roamer"] as const;

export function readGen5IvCacheFile(buffer: ArrayBuffer, seedLimit: number) {
  if (buffer.byteLength < 12 || buffer.byteLength % 4 !== 0)
    throw new TypeError("Invalid IV Cache");
  const view = new DataView(buffer);
  if (view.getUint32(0, true) !== IV_CACHE_MAGIC)
    throw new TypeError("Invalid IV Cache");

  const initialAdvances = view.getUint32(4, true);
  const maxAdvances = view.getUint32(8, true);
  const totalWords = buffer.byteLength / 4;
  // Both upstream layouts use the same magic. Each count adds to the
  // header size and seed total, so only one layout can fit the file length.
  for (const normalPadding of [5, 3]) {
    const lengths = {
      entralink: maxAdvances + 5,
      normal: maxAdvances + normalPadding,
      roamer: maxAdvances + 1,
    };
    const countEnd = 3 + lengths.entralink + lengths.normal + lengths.roamer;
    if (countEnd > totalWords) continue;
    let seedCount = 0;
    for (let word = 3; word < countEnd; word += 1) {
      seedCount += view.getUint32(word * 4, true);
      if (seedCount > totalWords - countEnd || seedCount > seedLimit) break;
    }
    if (seedCount > seedLimit || countEnd + seedCount !== totalWords) continue;

    const buckets: Record<(typeof CACHE_TYPES)[number], Uint32Array[]> = {
      entralink: [],
      normal: [],
      roamer: [],
    };
    let countWord = 3;
    let seedWord = countEnd;
    for (const type of CACHE_TYPES) {
      for (let index = 0; index < lengths[type]; index += 1) {
        const bucket = new Uint32Array(view.getUint32(countWord * 4, true));
        countWord += 1;
        for (let entry = 0; entry < bucket.length; entry += 1) {
          bucket[entry] = view.getUint32(seedWord * 4, true);
          seedWord += 1;
        }
        buckets[type].push(bucket);
      }
    }
    return { initialAdvances, maxAdvances, buckets, seedCount };
  }

  throw new TypeError("Invalid IV Cache");
}
