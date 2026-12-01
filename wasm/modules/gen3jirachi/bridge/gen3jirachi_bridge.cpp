/*
 * PokeRNGKit Gen III Jirachi Advancer WebAssembly bridge.
 * Copyright (C) 2017-2024 by Admiral_Fish, bumba, and EzPzStreamz
 * Copyright (C) 2026 Hakuhiro
 *
 * Derived from PokeFinder's JirachiPattern under GNU GPL-3.0-or-later.
 * The bridge API and packed action format are PokeRNGKit additions.
 *
 * This program is free software: you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation, either version 3 of the License, or
 * (at your option) any later version.
 */

#include "gen3jirachi_bridge.h"

#include "../upstream/JirachiPattern.hpp"

#include <Core/RNG/LCRNG.hpp>
#include <vector>

#ifdef __EMSCRIPTEN__
#include <emscripten/emscripten.h>
#define POKERNGKIT_KEEPALIVE EMSCRIPTEN_KEEPALIVE
#else
#define POKERNGKIT_KEEPALIVE
#endif

namespace
{
    constexpr std::uint32_t apiVersion = 2;
    constexpr std::uint32_t outsideRange = 1;
    constexpr std::uint32_t unobtainable = 2;

    thread_local std::vector<std::uint32_t> results;
    thread_local std::uint32_t targetAdvances = 0;
    thread_local std::uint32_t lastError = 0;
}

extern "C"
{
    POKERNGKIT_KEEPALIVE std::uint32_t gen3jirachi_api_version() { return apiVersion; }

    POKERNGKIT_KEEPALIVE std::uint32_t gen3jirachi_calculate(
        std::uint32_t startingSeed, std::uint32_t targetSeed, std::uint32_t maxAdvances, std::uint32_t maxActions)
    {
        results.clear();
        lastError = 0;
        const std::uint32_t computedTarget = JirachiPattern::computeJirachiSeed(targetSeed);
        targetAdvances = XDRNG::distance(startingSeed, computedTarget);
        if (targetAdvances > maxAdvances)
        {
            lastError = outsideRange;
            return 0;
        }
        const auto actions = JirachiPattern::calculateActions(startingSeed, computedTarget, maxActions);
        if (actions.empty())
        {
            lastError = unobtainable;
            return 0;
        }
        results.assign(actions.begin(), actions.end());
        return static_cast<std::uint32_t>(results.size());
    }

    POKERNGKIT_KEEPALIVE std::uint32_t gen3jirachi_compute_seed(std::uint32_t seed)
    {
        return JirachiPattern::computeJirachiSeed(seed);
    }

    POKERNGKIT_KEEPALIVE std::uint32_t gen3jirachi_target_advances() { return targetAdvances; }

    POKERNGKIT_KEEPALIVE std::uintptr_t gen3jirachi_result_ptr()
    {
        return reinterpret_cast<std::uintptr_t>(results.data());
    }

    POKERNGKIT_KEEPALIVE std::uint32_t gen3jirachi_result_count()
    {
        return static_cast<std::uint32_t>(results.size());
    }

    POKERNGKIT_KEEPALIVE std::uint32_t gen3jirachi_last_error() { return lastError; }
}
