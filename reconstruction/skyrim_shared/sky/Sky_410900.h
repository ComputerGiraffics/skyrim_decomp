// Source exposure: mixed (the Fallout 4 sibling decompilation; CrashLogger PDB names; community headers; merged units; the pinned image listing).
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed (CC0-1.0), checked against the pinned image
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140640000_c_f4.cpp:11
// SPDX-License-Identifier: CC0-1.0
// Sky::PerformWeatherStateOp: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); declared in skyrim_shared/sky/Sky_411280.h
// Sky::Function4199A0: as in the merged skyrim_shared/sky/Sky_411280.h
// WeatherStateLoadBuffer: GUESS(low) STANDIN
// StoredWeatherState, StoredWeatherState::Assign, StoredWeatherState::Clear, StoredWeatherState::IsEmpty, StoredWeatherState::GetBytes, StoredWeatherState::GetSize, StoredWeatherState::bytes, StoredWeatherState::size, g_currentCubeSize: GUESS(low)
#pragma once

#include "skyrim_shared/forms/TESWeather_309230.h"
#include "skyrim_shared/saveload/BGSLoadGameSubBuffer_638680.h"
#include "skyrim_shared/saveload/BGSSaveGameBuffer_665490.h"
#include "skyrim_shared/sky/Sky_411280.h"

// Reads the weather state that is kept in memory. This is the game's TempLoadGameBuffer under a name of its own: the merged
// TempLoadGameBuffer_8a62a0.h has only an empty view of the base class, so it cannot be included together with the full one.
class WeatherStateLoadBuffer : public BGSLoadGameBuffer
{
public:
    std::uint8_t GetVersion() override;  // 01, callee at 0x419da0
};

// A weather state that is kept in memory in the form of a saved game. It gives its bytes back only in Assign and Clear.
class StoredWeatherState
{
public:
    // Replaces the state with a copy of the given bytes.
    void Assign(BGSSaveLoadBuffer a_source, const std::uint32_t& a_size)
    {
        bytes.Free();
        size = a_size;
        bytes.CopyFrom(a_source.buffer, a_size);
    }

    // Gives the bytes back.
    void Clear()
    {
        bytes.Free();
        size = 0;
    }

    // Tells whether no state is kept.
    bool IsEmpty() const { return !bytes.buffer || !size; }

    // Points to the kept bytes, which stay valid until the next Assign or Clear.
    BGSSaveLoadBuffer GetBytes() const { return bytes; }

    // The number of kept bytes.
    std::uint32_t GetSize() const { return size; }

private:
    BGSSaveLoadBuffer bytes;
    std::uint32_t     size;
};

// The size of the cube in which the current rain or snow falls; the one of the last weather is in Precipitation.
extern float g_currentCubeSize;
