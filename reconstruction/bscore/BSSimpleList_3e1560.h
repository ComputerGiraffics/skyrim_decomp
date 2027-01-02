// Source exposure: mixed (sibling sources and community declarations through the included header; merged units of this project).
// Code origin: the helper is the one of this project's merged unit skyrim/interface/MenuTopicManager_5eec80.h, whose original is DeleteAllItems3daf90 in skyrim_shared/quest/TESQuest_3daf90.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: DeleteAllItems, from DeleteAllItems3daf90 in skyrim_shared/quest/TESQuest_3daf90.h (MIT)
// DeleteAllItems, a_list: GUESS(low)
// BSSimpleList: from bscore/BSSimpleList_3f31b0.h, labelled there
#pragma once

#include "bscore/BSSimpleList_3f31b0.h"

// Deletes every item of a list and the nodes behind its head. There may be no list: the merged 0x5eec80 passes the rest of a
// list, which is null behind the last node.
template <class T>
inline void DeleteAllItems(BSSimpleList<T*>* a_list)
{
    while (a_list && !a_list->IsEmpty()) {
        delete a_list->GetItem();
        a_list->RemoveHead(nullptr, nullptr);
    }
}
