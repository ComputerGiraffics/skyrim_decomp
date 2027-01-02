// Source exposure: mixed (merged units; the Fallout 4 sibling decompilation through std/ByExternalId13c0d20.h; the pinned image listing).
// Code origin: the list is the merged template in FixedVector_1404890.h; the account is adapted from std/ByExternalId13c0d20.h (this project, CC0-1.0); checked against the pinned image.
// SPDX-License-Identifier: CC0-1.0
// accountId, externalId: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); read in std/ByExternalId13c0d20.h
// ExternalIdAccount, a_other: GUESS(low) STANDIN; the type name is shortened from bnet::ExternalIdAccountInfo in std/ByExternalId13c0d20.h
// bnet::impl::FixedVector, resize: from FixedVector_1404890.h, labelled there
#pragma once

#include <cstddef>

#include "FixedVector_1404890.h"
#include "GrowingText.h"

// An account and the id it has at another service. The merged bnet::ExternalIdAccountInfo in std/ByExternalId13c0d20.h is a
// view of the same record for sorting; its texts do not start empty by themselves.
struct ExternalIdAccount
{
    ExternalIdAccount() = default;
    ExternalIdAccount(ExternalIdAccount&& a_other);           // callee at 0x13c1f20
    ~ExternalIdAccount();                                     // callee at 0x13c23e0

    GrowingText<40> accountId;   // 00
    GrowingText<64> externalId;  // 48
};
static_assert(sizeof(ExternalIdAccount) == 0xA8, "ExternalIdAccount size");

// Instantiated in the matching .cpp.
extern template void bnet::impl::FixedVector<ExternalIdAccount, 4, 1, 1, GrowthAllocator<ExternalIdAccount>>::resize(std::size_t);  // compared: 0x13c3520
