// Source exposure: mixed (the pinned image listing, its run-time type information and its class descriptions; through hkpCdBody_b3fce0.h, CommonLibSSE-NG declarations, CrashLogger PDB names and locations in the FO3, FNV and FO4 siblings that were not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: hkbHandle::Forget, from hkbHandle::clear of bshavok/hkbClosestLocalFrameCollector_b279a0.h; hkbHandle::operator=, from bshavok/hkbClosestLocalFrameCollector_b27a20.h.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14187a670.cpp:159 resembles hkbHandle::Forget (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// hkbHandle: EXE_RTTI STANDIN; the name belongs to the function table that the constructor stores
// frame, rigidBody, character, animationBoneIndex: OBSERVED; the member names in the class description in the image
// hkbAttachmentManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what this function needs is declared
// hkLocalFrame, hkpWorld, hkpConstraintInstance: EXE_RTTI; only named here
// hkbCharacter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named here
// Attachment, AttachedHandles, attacherHandle, attacheeHandle, setup, handles, timeElapsed, constraint: GUESS(low)
// Forget, Attach, Add, Constrain, a_rhs, a_size, a_world, a_setup, a_handles, a_attachment: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "hkpCdBody_b3fce0.h"

class hkLocalFrame;
class hkbCharacter;
class hkpConstraintInstance;
class hkpWorld;

// Where something is held: a frame on a body, or a bone of a character. Declared again because this function needs both the
// clearing step, which hkbClosestLocalFrameCollector_b279a0.h has, and the assignment of hkbClosestLocalFrameCollector_b27a20.h; no merged view has both.
class hkbHandle : public hkReferencedObject
{
public:
    // Leaves the members unset; the owner calls Forget.
    hkbHandle() {}

    // Copies what is held; the reference count stays with the object.
    hkbHandle& operator=(const hkbHandle& a_rhs)
    {
        frame = a_rhs.frame;
        rigidBody = a_rhs.rigidBody;
        character = a_rhs.character;
        animationBoneIndex = a_rhs.animationBoneIndex;
        return *this;
    }

    // Forgets what is held.
    void Forget()
    {
        frame = nullptr;
        rigidBody = nullptr;
        character = nullptr;
        animationBoneIndex = -1;
    }

    hkLocalFrame*       frame;               // 10
    hkReferencedObject* rigidBody;           // 18
    hkbCharacter*       character;           // 20
    std::int16_t        animationBoneIndex;  // 28
};
static_assert(offsetof(hkbHandle, frame) == 0x10, "frame offset");
static_assert(sizeof(hkbHandle) == 0x30, "hkbHandle size");

// The two sides of an attachment.
struct AttachedHandles
{
    // Two handles that hold nothing.
    AttachedHandles()
    {
        attacherHandle.Forget();
        attacheeHandle.Forget();
    }

    hkbHandle attacherHandle;  // 00
    hkbHandle attacheeHandle;  // 30
};
static_assert(sizeof(AttachedHandles) == 0x60, "AttachedHandles size");

// Two objects that are held together. Declared again because Attachment of hkbAttachmentModifier_b05bb0.h keeps the handles
// as two separate members without a constructor that clears them.
struct Attachment
{
    // Takes the memory from the heap of the thread.
    static void* operator new(std::size_t a_size)
    {
        return GetMemoryRouter().heap->BlockAlloc(static_cast<std::int32_t>(a_size));
    }

    hkReferencedObject*    setup;        // 00
    AttachedHandles        handles;      // 08
    float                  timeElapsed;  // 68
    hkpConstraintInstance* constraint;   // 70
};
static_assert(offsetof(Attachment, timeElapsed) == 0x68, "timeElapsed offset");
static_assert(offsetof(Attachment, constraint) == 0x70, "constraint offset");
static_assert(sizeof(Attachment) == 0x78, "Attachment size");

// The attachments of a world. TransitionList_afc410.h and Objafd810.h compare the two callees under placeholder owners, with
// views of the attachment that show only some of its members.
class hkbAttachmentManager
{
public:
    Attachment* Attach(hkpWorld* a_world, hkReferencedObject* a_setup, const AttachedHandles& a_handles);  // compared: 0xafc150

private:
    void Add(Attachment* a_attachment);                           // callee at 0xafc410
    void Constrain(hkpWorld* a_world, Attachment* a_attachment);  // callee at 0xafd810
};
