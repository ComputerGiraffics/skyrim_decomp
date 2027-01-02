// Source exposure: mixed (the pinned image listing; community headers, CrashLogger PDB names and the sibling decompilations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SetGravityFactorVisitor: GUESS(low)
// isFoot: GUESS(low); CommonLibSSE-NG (MIT) names the two strings that 0x5c7680 looks up npcLFoot and npcRFoot
// Pair5c7680, first, second, enabled: from unmapped/support/FreeFunction_5c7680.h, labelled there
// NiAVObject, BSVisitControl, TraverseScenegraphObjects, CastToCollisionObject, CastToRigidBody, bhkCollisionObject: from NiAVObject_1054aa0.h, labelled there
// bhkRigidBody, GetHavokBody, motion, gravityFactor, hkHalf: from bhkRigidBody.h and hkHalf.h, labelled there
#pragma once

#include "../unmapped/support/FreeFunction_5c7680.h"
#include "NiAVObject_1054aa0.h"

// Sets how strongly gravity pulls the rigid body of each scene object. The record is the one that 0x5c7680 fills: the
// two objects it looks up by name, which are the feet of an actor, and whether the usual gravity is to act again.
// Without it only the feet are pulled, twice as strongly.
struct SetGravityFactorVisitor : Pair5c7680
{
    // Handles one object; the walk always goes on.
    BSVisitControl operator()(NiAVObject* a_object) const
    {
        const bool isFoot = a_object == first || a_object == second;
        if (bhkCollisionObject* collision = CastToCollisionObject(a_object->collisionObject)) {
            if (bhkRigidBody* body = CastToRigidBody(collision->body)) {
                hkHalf factor;
                if (enabled) {
                    factor = 1.0f;
                } else if (isFoot) {
                    factor = 2.0f;
                } else {
                    factor = 0.0f;
                }
                body->GetHavokBody()->motion.gravityFactor = factor.value;
            }
        }
        return BSVisitControl::kContinue;
    }
};
static_assert(sizeof(SetGravityFactorVisitor) == 0x18, "SetGravityFactorVisitor size");
