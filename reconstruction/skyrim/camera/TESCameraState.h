// Source exposure: mixed (names and declarations from community headers; base classes, sizes and
// 0x24a090 compared function
// Code origin: original; community declarations and the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESCameraState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// TESCameraState::GetRotation, TESCameraState::GetTranslation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESCameraState::Update: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RefCountedState, refCount, NextStateHandle, ptr: GUESS(low) STANDIN
// unknown08: GUESS(low)
#pragma once

#include <cstdint>

// RefCountedState: GUESS(low) STANDIN; intrusive-counted state with its counter at +8
class RefCountedState
{
public:
    virtual ~RefCountedState();
    volatile long refCount;  // 08
};

// NextStateHandle: GUESS(low) STANDIN; the smart-pointer reference Update releases
struct NextStateHandle
{
    RefCountedState* ptr;  // 00
};

// NiPoint3, NiQuaternion: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3::x, ::y, ::z, NiQuaternion::w, ::x, ::y, ::z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
class BGSLoadFormBuffer;

class NiPoint3
{
public:
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

class NiQuaternion
{
public:
    float w;  // 00
    float x;  // 04
    float y;  // 08
    float z;  // 0C
};
static_assert(sizeof(NiQuaternion) == 0x10, "NiQuaternion size");

// niPointZero: GUESS(low); the NiPoint3 global at RVA 0x331c458, bound by the unit's bind-hints.json
extern "C" NiPoint3 niPointZero;
// niQuatDefault: GUESS(low); the NiQuaternion global at RVA 0x331d790, bound by the unit's bind-hints.json
extern "C" NiQuaternion niQuatDefault;

class TESCameraState
{
public:
    // Empty: a derived destructor resets the vftable to this class's on the way out. Non-virtual
    // so the slots declared below keep their indices; the image's slot-0 destructor is not modelled.
    ~TESCameraState() {}

    virtual void GetRotation(NiQuaternion& a_rotation);  // compared: 0x24a020
    virtual void GetTranslation(NiPoint3& a_translation);  // compared: 0x24a030
    // TESCameraState::Begin, TESCameraState::End, TESCameraState::LoadGame: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); compared at RVA 0x24a000, 0x24a010, 0x24a060
    virtual void Begin();  // compared: 0x24a000
    virtual void End();  // compared: 0x24a010
    virtual void LoadGame(BGSLoadFormBuffer* a_buf);  // compared: 0x24a060
    virtual void Update(NextStateHandle& a_nextState);  // compared: 0x24a090

    std::uint8_t unknown08[0x18];  // 08
};
static_assert(sizeof(TESCameraState) == 0x20, "TESCameraState size");
