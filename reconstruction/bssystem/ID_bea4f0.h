// Source exposure: mixed (community headers; the pinned image listing; through the merged unit, sibling sources and sibling symbol map).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ID::ID(const ID&) and ID::FileKey from the merged bssystem/EntryDBBase_20bd20.h; ID::operator= from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c90000_6_o2.cpp:214 (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c90000_6_o2.cpp:214 (the assignment of an ID)
// BSResource, BSResource::ID, file, ext, dir: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FileKey, IsEmpty, a_other, a_rhs, key: GUESS(low)
#pragma once

#include <cstdint>

namespace BSResource
{
    // The name of a resource file, as three hashes.
    struct ID
    {
        // The name of no file.
        ID() : file(0), ext(0), dir(0) {}
        ID(const ID& a_other) : file(a_other.file), ext(a_other.ext), dir(a_other.dir) {}

        // The two hashes of the file itself in one number.
        std::uint64_t FileKey() const { return (static_cast<std::uint64_t>(ext) << 32) | file; }
        // Takes over the three hashes of another name; the two of the file itself go over as one number.
        ID& operator=(const ID& a_rhs)
        {
            dir = a_rhs.dir;
            const std::uint64_t key = a_rhs.FileKey();
            file = static_cast<std::uint32_t>(key);
            ext = static_cast<std::uint32_t>(key >> 32);
            return *this;
        }
        // Tells whether this names no file.
        bool IsEmpty() const { return FileKey() == 0 && dir == 0; }

        std::uint32_t file;  // 00
        std::uint32_t ext;   // 04
        std::uint32_t dir;   // 08
    };
    static_assert(sizeof(ID) == 0xC, "ID size");
}
