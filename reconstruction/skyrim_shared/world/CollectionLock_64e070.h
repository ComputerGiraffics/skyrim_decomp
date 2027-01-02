// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CollectionLock_64e070: GUESS(low)
// CollectionLock_64e070::Lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); BSSpinLock::Lock
// BSSpinLock, a_pauses: from bscore/BSSpinLock.h, labelled there
#pragma once

#include <cstdint>

#include "../../bscore/BSSpinLock.h"

// The lock of the collection: a BSSpinLock whose acquire is known not to throw.
class CollectionLock_64e070 : public BSSpinLock
{
public:
    // noexcept: the memory context is live across Lock and the later array append has a cleanup state.
    // Taking the lock only spins and yields, so it cannot throw.
    void Lock(std::uint32_t a_pauses = 0) noexcept;  // callee at 0x1B4D80
};
