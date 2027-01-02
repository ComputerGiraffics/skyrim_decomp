// Source exposure: mixed (the listing of the pinned image and its run-time type information; the public Fallout 4 sibling decompilation momusdigital/f4_decomp@ac7151ed; community declarations through AutoRegisterFactory.h, BSFixedString.h and CRC32Calculator_3f5e10.h; 2013 map names through BSSystemMonitorMessage_1597800.h).
// Code origin: adapted from the merged AutoRegisterFactory.h, which declares the same classes without the constructors written here; the constructors are original, from the pinned image listing; the search of the table is adapted from the Fallout 4 decompilation
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400c9ad0.cpp:59 (BSCRC32::CRC)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1407207b0.cpp:131 (the two GetAt of the table)
// Adapted bodies: BSCRC32::CRC from momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400c9ad0.cpp:59 and NamedCreatorTable::GetAt from src/f4global/f4g_1407207b0.cpp:131 there (CC0-1.0)
// BSCRC32, CRC, GetAt: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSIntToType: from unmapped/support/BSSystemMonitorMessage_1597800.h; CRC32Calculator: from bscore/CRC32Calculator_3f5e10.h; labelled there
// AutoRegisterFactory_81cd0, AutoRegisterCreator_81cd0, BSTCreateFactoryManager_81cd0: EXE_RTTI; the names without the address suffix
// NamedCreatorStorage, NamedCreatorStorage::Entry, NamedCreatorTable, emptySentinel, PreviousValueIgnorer, SetAt, SetAtImpl, GetSingleton, Register, key, value, next, capacity, freeCount, lastFree, sentinel, inlineEntries, entries, entry, hash, creators, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/BSFixedString.h"
#include "../bscore/CRC32Calculator_3f5e10.h"
#include "../unmapped/support/BSSystemMonitorMessage_1597800.h"
#include "AutoRegisterFactory.h"

// Told about a value that an insertion replaces; does nothing with it.
struct PreviousValueIgnorer
{
};

// The hash of a key, chosen by its size.
namespace BSCRC32
{
    // Hashes the eight bytes of a key, whatever its type; for a pooled string these are the address of its text.
    template <class T>
    inline std::uint32_t CRC(const T& arKey, BSIntToType<8>)
    {
        std::uint32_t hash;
        CRC32Calculator::SizeOf64(hash, *reinterpret_cast<const std::uint64_t*>(&arKey));
        return hash;
    }

    // Hashes a key with the function for its size.
    template <class T>
    inline std::uint32_t CRC(const T& arKey)
    {
        return CRC(arKey, BSIntToType<sizeof(T)>());
    }
}

// The storage of a manager's table, empty at first: creators of I by the name of their product, Size of them
// stored in place.
template <class I, unsigned int Size>
struct NamedCreatorStorage
{
    struct Entry
    {
        BSFixedString key;      // 00
        IBSTCreator<I>* value;  // 08
        Entry* next;            // 10
    };

    NamedCreatorStorage() :
        capacity(0),
        freeCount(0),
        lastFree(0),
        sentinel(reinterpret_cast<Entry*>(emptySentinel)),
        entries(nullptr)
    {
    }

    // Marks the end of a chain: the merged Sentinel_207e584 for the user interface messages,
    // Sentinel_20b0f10 for the package data, and 0x20b10ac for the items of a procedure tree.
    static void* emptySentinel[];

    std::uint32_t unk00;                               // 00
    std::uint32_t capacity;                            // 04
    std::uint32_t freeCount;                           // 08
    std::uint32_t lastFree;                            // 0C
    Entry* sentinel;                                   // 10
    std::uint8_t inlineEntries[Size * sizeof(Entry)];  // 18
    Entry* entries;
};

// The hash table of a manager.
template <class I, unsigned int Size>
class NamedCreatorTable : public NamedCreatorStorage<I, Size>
{
public:
    // Callee at 0x98ea10 for the user interface messages and at 0x450730 for the package data, declared only.
    ~NamedCreatorTable();

    // Adds a creator, or replaces the one the name already has.
    bool SetAt(const BSFixedString& a_key, IBSTCreator<I>* const& a_value)
    {
        PreviousValueIgnorer previous;
        return SetAtImpl(a_key, a_value, previous);
    }

    // Callee at 0x98e860 for the user interface messages and at 0x4502c0 for the package data, compared by
    // the merged ScatterTable_98e860 and ScatterTable_4502c0. Those take a string type of their own.
    bool SetAtImpl(const BSFixedString& a_key, IBSTCreator<I>* const& a_value, PreviousValueIgnorer& a_previous);

    // Gives the creator that is stored under a name; tells whether there is one. Equal names share one text, so the
    // addresses are compared.
    bool GetAt(const BSFixedString& a_key, IBSTCreator<I>*& a_value) const
    {
        const std::uint32_t hash = BSCRC32::CRC(a_key);
        if (this->entries) {
            const typename NamedCreatorStorage<I, Size>::Entry* entry = &this->entries[hash & (this->capacity - 1)];
            if (entry->next) {
                do {
                    if (entry->key.value == a_key.value) {
                        a_value = entry->value;
                        return true;
                    }
                    entry = entry->next;
                } while (entry != this->sentinel);
            }
        }
        return false;
    }
};

// The merged BSTCreateFactoryManager only names the manager; this one has the storage and the access a
// registration uses.
template <class I, unsigned int Size>
class BSTCreateFactoryManager_81cd0
{
public:
    typedef I InterfaceType;

    // The one manager, built the first time it is asked for. The merged StaticZeroTable compares it at 0x98eb30
    // for the user interface messages and at 0x450ac0 for the package data, with stand-ins for the manager.
    static BSTCreateFactoryManager_81cd0* GetSingleton()
    {
        static BSTCreateFactoryManager_81cd0 instance;
        return &instance;
    }

    BSTCreateFactoryManager_81cd0() :
        creators()
    {
    }

    void Register(const BSFixedString& a_name, IBSTCreator<I>* a_creator) { creators.SetAt(a_name, a_creator); }

    std::uint64_t unk00;                  // 00
    NamedCreatorTable<I, Size> creators;  // 08
};

// The merged AutoRegisterFactory declares only a constructor without arguments. The registrations of this
// kind pass the name of their product to it.
// AutoRegisterFactory_1c710.h serves managers whose registrations contain the getter inline. It converts the
// manager to its table with a null test, which the registrations here do not have.
template <class Parent, class Manager>
class AutoRegisterFactory_81cd0 : public Parent
{
public:
    explicit AutoRegisterFactory_81cd0(const BSFixedString& a_name)
    {
        Manager::GetSingleton()->Register(a_name, this);
    }
};

// Registers a creator of T under a name; the merged AutoRegisterCreator lacks this constructor too.
template <class T, class Manager>
class AutoRegisterCreator_81cd0 : public AutoRegisterFactory_81cd0<BSTDerivedCreator<T, typename Manager::InterfaceType>, Manager>
{
public:
    explicit AutoRegisterCreator_81cd0(const BSFixedString& a_name) :
        AutoRegisterFactory_81cd0<BSTDerivedCreator<T, typename Manager::InterfaceType>, Manager>(a_name)
    {
    }
};
