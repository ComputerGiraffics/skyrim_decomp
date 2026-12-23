// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142100000_e_f4.cpp:131
// Adapted bodies: Ownercf9030::Functioncf9030, from src/f4staging/f4blk_142100000_e_f4.cpp (0x14210ea30) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Ownercf9030::Functioncf9030: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); name chosen here, body adapted from the file named in the .cpp
// Ownercf9030, Nodecf9030, HeapCallbackcf9030, Lockcf9030, Sectioncf9030, Listcf9030, First, IsEnd, root, Unk_00, unk00, unk18, lock, children, child, a_parent, a_child, a_section, guard, a_visitor, pPrev, pNext, Visit, Lockcf9030::pLock: GUESS(low)
// EnterCriticalSection, LeaveCriticalSection: OBSERVED; the Windows imports the code calls
#pragma once

#include <cstdint>

struct Sectioncf9030
{
    std::uint64_t unk00[5];  // 00, room of the Windows critical section; only the imports use it
};

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(Sectioncf9030* a_section);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(Sectioncf9030* a_section);

class Ownercf9030;

struct Nodecf9030
{
    Ownercf9030* pPrev;  // 00
    Ownercf9030* pNext;  // 08
};

class HeapCallbackcf9030
{
public:
    virtual void Unk_00();
    virtual void Visit(Ownercf9030* a_parent, Ownercf9030* a_child);  // 01, not reconstructed here
};

// Holds the section for the length of a scope.
class Lockcf9030
{
public:
    // Enters the section.
    explicit Lockcf9030(Sectioncf9030* a_section) : pLock(a_section) { EnterCriticalSection(pLock); }
    // Leaves the section.
    ~Lockcf9030() { LeaveCriticalSection(pLock); }

    Sectioncf9030* pLock;  // 00
};

// The head of the child list, which stands for its end.
struct Listcf9030
{
    // The first entry; the head itself when the list is empty.
    Ownercf9030* First() const { return root.pNext; }
    // Says whether an entry is the head.
    bool IsEnd(const Ownercf9030* a_child) const;

    Nodecf9030 root;  // 00
};

// guess: a memory heap with a list of child heaps; unk18 only keeps the offsets.
class Ownercf9030 : public Nodecf9030
{
public:
    virtual void Unk_00();
    // Calls slot 01 of the visitor with this object and each entry of its child list, in list order, while holding the lock.
    void Functioncf9030(HeapCallbackcf9030* a_visitor);

    std::uint64_t unk18[14];  // 18, only keeps the offsets
    Listcf9030    children;   // 88
    Sectioncf9030 lock;       // 98
};

// The head, seen as an entry, marks the end.
inline bool Listcf9030::IsEnd(const Ownercf9030* a_child) const
{
    return a_child == static_cast<const Ownercf9030*>(&root);
}
