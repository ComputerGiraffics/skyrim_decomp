// Source exposure: mixed (CrashLogger PDB names; the pinned image listing and its run-time type information; unmapped/support/CombatPathT_88bda0.h, unmapped/support/FreeFunction_89b400.h labelled there).
// Code origin: adapted from this project's reconstruction of 0x88bda0 (reconstruction/unmapped/support/CombatPathT_88bda0).
// SPDX-License-Identifier: CC0-1.0
// CombatPathingGoalPolicyFlank, CombatPathingSearchPolicyFlank: EXE_RTTI
// CombatPathingGoalPolicyFlank::record, unk28, target, LinkedObjectPtr_89e220, ptr, a_self, a_stream, a_object, a_buffer: GUESS(low)
// old, stream: GUESS(low) STANDIN; placeholder names
// CombatPathRequestGeneric_88bda0: from unmapped/support/CombatPathT_88bda0.h, labelled there
// Function89b400, Pair_89b400: from unmapped/support/FreeFunction_89b400.h, labelled there
// Function85d210, ReadLink_855090: GUESS(low) STANDIN; placeholder names
#pragma once
#include "CombatPathT_88bda0.h"
#include "FreeFunction_89b400.h"

// Callees of the merged record reader header, which cannot be included beside the combat path headers.
class Holder85d210;
class NiStream;
void Function85d210(Holder85d210* a_self, NiStream& a_stream);  // callee at 0x85d210
NiRefObject* ReadLink_855090(NiStream& a_stream);  // callee at 0x855090

// A counted reference to the object the goal is set around.
struct LinkedObjectPtr_89e220
{
    // Takes a reference to the new object and drops the one held before.
    void operator=(NiRefObject* a_object)
    {
        if (ptr != a_object) {
            NiRefObject* const old = ptr;
            if (a_object) {
                // Atomically adds the reference this pointer now holds.
                _InterlockedIncrement(reinterpret_cast<volatile long*>(a_object->unknown08));
            }
            ptr = a_object;
            // Atomically drops the old reference and tests for the last owner.
            if (old && _InterlockedDecrement(reinterpret_cast<volatile long*>(old->unknown08)) == 0) {
                old->DeleteThis();
            }
        }
    }

    NiRefObject* ptr;  // 00
};

class CombatPathingGoalPolicyFlank
{
public:
    // Reads the goal record and then the linked object from the save.
    void LoadGame(BGSLoadGameBuffer* a_buffer)
    {
        NiStream& stream = *reinterpret_cast<NiStream*>(a_buffer);
        Function85d210(reinterpret_cast<Holder85d210*>(record), stream);
        target = ReadLink_855090(stream);
    }

    std::uint8_t           record[0x28];  // 00
    std::uint64_t          unk28;  // 28
    LinkedObjectPtr_89e220 target;  // 30
};
static_assert(sizeof(CombatPathingGoalPolicyFlank) == 0x38, "CombatPathingGoalPolicyFlank size");

class CombatPathingSearchPolicyFlank
{
public:
    // Reads the search policy from the save.
    void LoadGame(BGSLoadGameBuffer* a_buffer)
    {
        Function89b400(reinterpret_cast<Pair_89b400*>(this), a_buffer);
    }
};
// compared: 0x89e220
