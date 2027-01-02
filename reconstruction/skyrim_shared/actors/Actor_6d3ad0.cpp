// Source exposure: mixed (sibling sources; the pinned image listing; the sources the included header names).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e00000_f_f4.cpp:1234
// 0x6d3ad0 Actor::HandleFailedInteractionPackage
// Adapted bodies: Actor::HandleFailedInteractionPackage follows the cited function (CC0-1.0).
#include "Actor_6d3ad0.h"

// When a package to get on or off a mount fails, this actor and the mount that the package is aimed at both give up the mounting.
void Actor::HandleFailedInteractionPackage()
{
    if (currentProcess) {
        const TESPackage* const package = currentProcess->GetRunOncePackage();
        if (package && (package->GetPackType() == PACKAGE_TYPE::kMountActor || package->GetPackType() == PACKAGE_TYPE::kDismountActor)) {
            const PackageTarget* const target = package->packTarg;
            const AITargetContext      context(this, nullptr);
            const ObjectRefHandle      targetHandle = target ? target->GetRef(context) : BSUntypedPointerHandle::hNull;
            const ObjectRefHandlePtr   targetRef(targetHandle);
            if (targetRef) {
                Actor* const mount = targetRef->AsActor();
                if (mount && mount->IsAMount()) {
                    SetMountDismount(false);
                    mount->SetMountDismount(false);
                }
            }
        }
    }
}
