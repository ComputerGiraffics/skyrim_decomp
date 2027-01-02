// Source exposure: mixed (merged units; the Fallout 4 sibling decompilation through std/ByExternalId13c0d20.h; the pinned image listing).
// Code origin: adapted from the merged unmapped/support/FreeFunction_137eb50.cpp (this project, CC0-1.0), as a member of the merged template in FixedVector_1404890.h; checked against the pinned image.
// SPDX-License-Identifier: CC0-1.0
// 0x13c3520 bnet::impl::FixedVector<ExternalIdAccount, 4, 1, 1, GrowthAllocator<ExternalIdAccount>>::resize
// CI hash: 0x13c3520 ?resize@?$FixedVector@UExternalIdAccount@@$03$00$00V?$GrowthAllocator@UExternalIdAccount@@@@@impl@bnet@@QEAAX_K@Z
// Adapted bodies: resize, from Function137eb50 in unmapped/support/FreeFunction_137eb50.cpp through FixedVector_1404890.h.
#include "FixedVector_13c3520.h"

// Changes the number of accounts in a list that holds up to four in place: drops the last ones or adds empty ones. When the accounts
// no longer fit in place, all of them move to the heap.
template void bnet::impl::FixedVector<ExternalIdAccount, 4, 1, 1, GrowthAllocator<ExternalIdAccount>>::resize(std::size_t);
