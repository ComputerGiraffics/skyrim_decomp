// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the contributor-owned pack).
// Code origin: original; the listing, community declarations and the CrashLogger layout only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCameraTransitionState, PlayerCameraTransitionState::~PlayerCameraTransitionState, BSTSmartPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCameraTransitionState::unk20, ::transitionFrom, ::transitionTo, ::unk38: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTSmartPointer::_ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSmartPointer::~BSTSmartPointer: GUESS(low); the release is read from the listing (one interlocked decrement, then the virtual deleting destructor at count zero)
// BSTSmartPointer<RefCountedState>: STANDIN GUESS(low); the pointed-to camera states are modelled by the shared header's RefCountedState, as TESCameraState::Update does
#pragma once

#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include "TESCameraState.h"

template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer() :
        _ptr(nullptr)
    {}

    ~BSTSmartPointer()
    {
        T* ptr = _ptr;
        // The count is shared across threads; the last releaser owns deletion.
        if (ptr && _InterlockedExchangeAdd(&ptr->refCount, -1) == 1) {
            delete ptr;
        }
    }

    T* _ptr;  // 00
};

class PlayerCameraTransitionState : public TESCameraState
{
public:
    PlayerCameraTransitionState();
    // Lands after the base's declared slots, not in slot 0 as in the image; the compared deleting
    // destructor does not depend on its slot.
    virtual ~PlayerCameraTransitionState() = default;

    std::uint64_t unk20;                              // 20
    BSTSmartPointer<RefCountedState> transitionFrom;  // 28
    BSTSmartPointer<RefCountedState> transitionTo;    // 30
    std::uint16_t unk38;                              // 38
};
static_assert(offsetof(PlayerCameraTransitionState, transitionFrom) == 0x28, "transitionFrom offset");
static_assert(sizeof(PlayerCameraTransitionState) == 0x40, "PlayerCameraTransitionState size");
