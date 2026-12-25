// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x823560 FlaggedList_823510::GetFromFirst
// CI hash: 0x823560 ?GetFromFirst@FlaggedList_823510@@QEBAPEAXI@Z
// Adapted bodies: none.
#include "FlaggedList_823510_823560.h"

// What the first item that has one of the given flags gives, or null.
void* FlaggedList_823510::GetFromFirst(std::uint32_t a_flags) const
{
    FlaggedItem_823510* item = FirstWithFlags823560(*this, a_flags);
    return item ? item->Get09() : nullptr;
}
