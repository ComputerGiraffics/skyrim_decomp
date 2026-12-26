// Source exposure: mixed (sibling code; declarations of Character_6a41c0.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling body named below; offsets and callees from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d70000_2_o2.cpp:1196
// 0x674970 Actor::Function674970
// CI hash: 0x674970 ?Function674970@Actor@@QEAA_NH@Z
// allowed, package: GUESS(low)
// The classes, their members and FlagBitSet: from skyrim_shared/actors/Character_6a41c0.h, labelled there
// Adapted bodies: Actor::Function674970, from src/f4staging/f4blk_140d70000_2_o2.cpp (0x140d72c90) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "Character_6a41c0.h"

// Tells whether the package that the actor runs leaves the interrupt flag of that number clear.
// The answer is always true in command state, and false without a process, a package or a known number.
bool Actor::Function674970(std::int32_t a_flagIndex)
{
    bool allowed = false;
    if (currentProcess && currentProcess->IsInCommandState()) {
        allowed = true;
    } else if (currentProcess) {
        ActorPackage* package = currentProcess->GetRunningPackage();
        if (IsGuardDuty()) {
            package = currentProcess->GetCurrentPackage();
        }
        if (package) {
            switch (a_flagIndex) {
            case 0:
                if (!FlagBitSet(package->modifiedInterruptFlag, 0)) {
                    allowed = true;
                }
                break;
            case 1:
                if (!FlagBitSet(package->modifiedInterruptFlag, 1)) {
                    allowed = true;
                }
                break;
            case 2:
                if (!FlagBitSet(package->modifiedInterruptFlag, 2)) {
                    allowed = true;
                }
                break;
            case 3:
                if (!FlagBitSet(package->modifiedInterruptFlag, 3)) {
                    allowed = true;
                }
                break;
            case 4:
                if (!FlagBitSet(package->modifiedInterruptFlag, 4)) {
                    allowed = true;
                }
                break;
            case 5:
                if (!FlagBitSet(package->modifiedInterruptFlag, 5)) {
                    allowed = true;
                }
                break;
            case 6:
                if (!FlagBitSet(package->modifiedInterruptFlag, 6)) {
                    allowed = true;
                }
                break;
            case 7:
                if (!FlagBitSet(package->modifiedInterruptFlag, 7)) {
                    allowed = true;
                }
                break;
            case 8:
                if (!FlagBitSet(package->modifiedInterruptFlag, 8)) {
                    allowed = true;
                }
                break;
            case 9:
                if (!FlagBitSet(package->modifiedInterruptFlag, 9)) {
                    allowed = true;
                }
                break;
            }
        }
    }
    return allowed;
}
