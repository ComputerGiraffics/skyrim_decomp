// Source exposure: mixed (the pinned image listing and its run-time type information; the list of the included List6b7650.h over the arrays of the included bscore/BSTArray_3aa130.h, which draw on sibling game code, type information and community headers; the pointers of the included Reference6b7650.h and bscore/BSTSmartPointer.h, from community headers; all labelled there; declarations of bscore/BSStorage.h and bsscript/SkyrimVM_9d6f20.h, named there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: the append step (Add and ConstructItems in List6b7650.h) adapted from repository unit 0x27e540 (skyrim_shared/forms/TESObjectARMO_27e540); the rest original, from the pinned image listing.
// Owner9c8790, Owner9c93a0, Entry9c8790: GUESS(low) STANDIN; two objects that keep a list of the same kind of entry, whose classes are not known
// BSStorage_9c8790: GUESS(low) STANDIN; partial view of BSStorage (bscore/BSStorage.h), which declares neither the reading function nor the flag for the byte order
// SkyrimVM_9c8790: GUESS(low) STANDIN; partial view of SkyrimVM (bsscript/SkyrimVM_9d6f20.h), a class the image's type information names, whose pointer to the virtual machine is not declared as a counted one there
// g_skyrimVM21a36e0: GUESS(low); as repository unit 0x627590 names it, not yet defined in this repository
// Load, LoadEntries, Read, ReadByte, ReadFlag, ReadWord, SwapBytes, Unk_01, Unk_02, Unk_03, swapBytes, impl, vm, entries, unk000, unk00, unk04, unk08, a_storage, a_size, a_data, a_value, raw, status, read, count, loaded, i, entry: GUESS(low)
// List6b7650, Add: GUESS(low); from unmapped/support/List6b7650.h, labelled there
// BSTArrayHeapAllocator: EXE_RTTI; from bscore/BSTArray_3aa130.h, labelled there
// Reference6b7650: GUESS(low); from unmapped/support/Reference6b7650.h, labelled there
// CountedObject: GUESS(low); from bscore/BSTSmartPointer.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/BSTArray_3aa130.h"
#include "../../bscore/BSTSmartPointer.h"
#include "List6b7650.h"
#include "Reference6b7650.h"

// Storage that values are read from one after the other.
class BSStorage_9c8790
{
public:
    virtual ~BSStorage_9c8790();                                  // 00
    virtual void Unk_01() = 0;                                    // 01
    virtual void Unk_02() = 0;                                    // 02
    virtual void Unk_03() = 0;                                    // 03
    virtual int  Read(std::uint32_t a_size, void* a_data) = 0;    // 04; returns 0 when a_size bytes were read

    // Reads a byte; leaves a_value alone and returns false when there is none.
    bool ReadByte(std::uint8_t& a_value);

    // Reads a byte and sets a_value to whether it is not 0; without one, a_value is false and so is the result.
    bool ReadFlag(bool& a_value);

    // Reads a number in the byte order of the storage; leaves a_value alone and returns false when there is none.
    bool ReadWord(std::uint32_t& a_value);

    std::uint32_t unk08;      // 08
    bool          swapBytes;  // 0C; the storage has the other byte order

private:
    // Reverses the bytes of a number where it lies.
    // volatile: the number is read back from its place, although it has just been assigned there
    static void SwapBytes(volatile std::uint32_t& a_value);
};
static_assert(offsetof(BSStorage_9c8790, swapBytes) == 0xC, "BSStorage_9c8790::swapBytes offset");

// The game's script machine, as far as its pointer to the virtual machine.
class SkyrimVM_9c8790
{
public:
    std::uint8_t                   unk000[0x210];  // 000
    Reference6b7650<CountedObject> impl;           // 210
};
static_assert(offsetof(SkyrimVM_9c8790, impl) == 0x210, "SkyrimVM_9c8790::impl offset");

extern SkyrimVM_9c8790* g_skyrimVM21a36e0;

// A saved entry with a counted pointer to the virtual machine.
class Entry9c8790
{
public:
    // Takes the current virtual machine and reads the flag and the two numbers from a_storage; stops at the first one
    // that cannot be read. Returns whether all three were read.
    bool Load(BSStorage_9c8790& a_storage);  // compared: 0x9cb800

    bool                           unk00 = false;  // 00
    std::uint32_t                  unk04 = 0;      // 04
    std::uint32_t                  unk08 = 0;      // 08
    Reference6b7650<CountedObject> vm;             // 10
};
static_assert(sizeof(Entry9c8790) == 0x18, "Entry9c8790 size");
static_assert(offsetof(Entry9c8790, vm) == 0x10, "Entry9c8790::vm offset");

// An object with a list of entries behind its first member.
class Owner9c8790
{
public:
    // Reads a count and then that many entries from a_storage, and appends each to the list; stops at the first one that
    // cannot be read. Returns whether everything was read.
    bool LoadEntries(BSStorage_9c8790& a_storage);  // compared: 0x9c8790

    std::uint64_t                                  unk00;    // 00
    List6b7650<Entry9c8790, BSTArrayHeapAllocator> entries;  // 08
};
static_assert(offsetof(Owner9c8790, entries) == 0x8, "Owner9c8790::entries offset");

// Another object of the same form. That it is a class of its own is a guess.
class Owner9c93a0
{
public:
    // Reads a count and then that many entries from a_storage, and appends each to the list; stops at the first one that
    // cannot be read. Returns whether everything was read.
    bool LoadEntries(BSStorage_9c8790& a_storage);  // compared: 0x9c93a0

    std::uint64_t                                  unk00;    // 00
    List6b7650<Entry9c8790, BSTArrayHeapAllocator> entries;  // 08
};
static_assert(offsetof(Owner9c93a0, entries) == 0x8, "Owner9c93a0::entries offset");

// Reverses the bytes of a number where it lies.
// volatile: the number is read back from its place, although it has just been assigned there
inline void BSStorage_9c8790::SwapBytes(volatile std::uint32_t& a_value)
{
    // The intrinsic reverses the byte order of a 32-bit number.
    a_value = _byteswap_ulong(a_value);
}

// Reads a byte; leaves a_value alone and returns false when there is none.
inline bool BSStorage_9c8790::ReadByte(std::uint8_t& a_value)
{
    std::uint8_t raw;
    const int    status = Read(sizeof(raw), &raw);
    if (status == 0) {
        a_value = raw;
    }
    return status == 0;
}

// Reads a byte and sets a_value to whether it is not 0; without one, a_value is false and so is the result.
inline bool BSStorage_9c8790::ReadFlag(bool& a_value)
{
    std::uint8_t raw = 0;
    const bool   read = ReadByte(raw);
    a_value = raw != 0;
    return read;
}

// Reads a number in the byte order of the storage; leaves a_value alone and returns false when there is none.
inline bool BSStorage_9c8790::ReadWord(std::uint32_t& a_value)
{
    std::uint32_t raw;
    const int     status = Read(sizeof(raw), &raw);
    if (status == 0) {
        a_value = raw;
        if (swapBytes) {
            SwapBytes(a_value);
        }
    }
    return status == 0;
}
