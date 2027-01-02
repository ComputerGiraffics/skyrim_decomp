// Source exposure: mixed (the Fallout 4 sibling decompilation; CrashLogger PDB names; community headers; merged units; the pinned image listing).
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed (CC0-1.0), checked against the pinned image
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140640000_c_f4.cpp:11
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x410900 Sky::PerformWeatherStateOp
// 0x4199a0 Sky::Function4199A0
// Adapted bodies: Sky::PerformWeatherStateOp; in Sky_410900.h: StoredWeatherState::Assign, StoredWeatherState::Clear
#include "Sky_410900.h"

// Keeps a copy of the sky's weather state in memory, puts the sky back to that copy, or drops the copy. The copy has the form of a
// saved game. With it the game can change the weather for a moment and then undo the change.
void Sky::PerformWeatherStateOp(WeatherStateOperation a_operation)
{
    static StoredWeatherState storedState;

    switch (a_operation) {
    case WSO_SAVE: {
        BGSSaveGameBuffer saveBuffer;
        SaveGame(&saveBuffer);
        storedState.Assign(saveBuffer.buffer, saveBuffer.bufferPosition);
        break;
    }
    case WSO_LOAD: {
        if (!storedState.IsEmpty()) {
            // Only the pointer is copied: storedState owns the bytes until Clear.
            const BGSSaveLoadBuffer storedBytes = storedState.GetBytes();
            const Mode              oldMode = mode;
            WeatherStateLoadBuffer  loadBuffer;
            loadBuffer.CopyBuffer(storedBytes.buffer, storedState.GetSize());
            LoadGame(&loadBuffer);
            storedState.Clear();

            // Gives the clouds the textures of the last weather, and makes the rain or snow of both weathers again.
            if (lastWeather && clouds) {
                clouds->SetBaseTexturesFromWeather(*lastWeather);
            }
            if (precip) {
                if (currentWeather && currentWeather->precipitationData) {
                    Precipitation::CreatePrecip(precip->currentPrecip, *currentWeather->precipitationData, g_currentCubeSize, precip->currentParticleDensity);
                }
                if (lastWeather && lastWeather->precipitationData) {
                    Precipitation::CreatePrecip(precip->lastPrecip, *lastWeather->precipitationData, precip->lastCubeSize, precip->lastParticleDensity);
                }
            }

            // The weathers have changed, so the placed statics must search them again instead of keeping their old matches.
            const bool keptMatches = GetFlag(kKeepStaticRefMatches);
            SetFlag(kKeepStaticRefMatches, false);
            UpdateSkyStaticRefs();
            SetFlag(kKeepStaticRefMatches, keptMatches);

            // Loading wrote the mode directly. The old one is put back first, so that SetMode sees the change.
            const Mode loadedMode = mode;
            mode = oldMode;
            SetMode(loadedMode);
        }
        break;
    }
    case WSO_CLEAR:
        storedState.Clear();
        break;
    }
}

// Drops the copy of the weather state that is kept in memory, and lets go of the stored cloud textures.
void Sky::Function4199A0()
{
    PerformWeatherStateOp(WSO_CLEAR);

    // Each pointer becomes null before its texture is let go; with Clear alone, the array would still point to a texture while
    // that texture is deleted.
    for (std::uint32_t i = 0; i < storedCloudTextures.size; ++i) {
        storedCloudTextures.Elements()[i] = nullptr;
    }
    storedCloudTextures.Clear();
}
