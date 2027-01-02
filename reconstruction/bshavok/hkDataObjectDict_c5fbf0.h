// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkDataObjectDict, hkDataObjectDict::sub_140B83B50: CRASHLOGGER_PDB(59818@2026.10.24)
// Entry, key, value, Match, table, index, Find, Hash, entries, unknown00, match, hash: GUESS(low)
#pragma once

#include <cstdint>

struct Entry
{
    const void* key;
    void* value;
};

struct Match
{
    void* table;
    int index;
};

struct hkDataObjectDict
{
    std::uint8_t unknown00[0x18];
    Entry* entries;

    Match Find(const void* key, unsigned hash);
    void* sub_140B83B50(const void* key, unsigned hash);  // compared: 0xc5fbf0
};
