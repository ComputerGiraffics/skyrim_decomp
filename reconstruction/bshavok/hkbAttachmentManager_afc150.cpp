// Source exposure: mixed (the pinned image listing, its run-time type information and its class descriptions; through hkpCdBody_b3fce0.h, CommonLibSSE-NG declarations, CrashLogger PDB names and locations in the FO3, FNV and FO4 siblings that were not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xafc150 hkbAttachmentManager::Attach
// Adapted bodies: hkbHandle::Forget, from hkbHandle::clear of bshavok/hkbClosestLocalFrameCollector_b279a0.h; hkbHandle::operator=, from bshavok/hkbClosestLocalFrameCollector_b27a20.h.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14187a670.cpp:159 resembles hkbHandle::Forget (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// attachment: GUESS(low)
#include "hkbAttachmentManager_afc150.h"

// Makes an attachment of two handles, takes references to the setup and to the bodies it has, lists the attachment and
// passes it on with the world. Returns the new attachment.
Attachment* hkbAttachmentManager::Attach(hkpWorld* a_world, hkReferencedObject* a_setup, const AttachedHandles& a_handles)
{
    Attachment* const attachment = new Attachment();
    attachment->setup = a_setup;
    attachment->handles = a_handles;
    attachment->timeElapsed = 0.0f;
    attachment->constraint = nullptr;
    if (attachment->handles.attacherHandle.rigidBody) {
        attachment->handles.attacherHandle.rigidBody->AddReference();
    }
    if (attachment->handles.attacheeHandle.rigidBody) {
        attachment->handles.attacheeHandle.rigidBody->AddReference();
    }
    a_setup->AddReference();
    Add(attachment);
    Constrain(a_world, attachment);
    return attachment;
}
