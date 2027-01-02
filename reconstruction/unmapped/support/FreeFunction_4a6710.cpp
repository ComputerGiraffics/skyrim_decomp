// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community headers; the pinned image listing; the sources of the included headers).
// Code origin: original reconstruction from the pinned image listing.
// 0x4a6710 Function4a6710
// Adapted bodies: none.
#include "FreeFunction_4a6710.h"

// Stores the quest that a form belongs to, the event that started it and, for a package, the data of the package.
void Function4a6710(Result_4a6710* result, Form_4a6710* form)
{
    if (!form)
        return;

    switch (form->getKind()) {
    case Form_4a6710::kInfo:
        result->quest = static_cast<TopicInfo_4a6710*>(form)->parentTopic->ownerQuest;
        break;
    case Form_4a6710::kQuest:
        result->quest = static_cast<TESQuest*>(form);
        break;
    case Form_4a6710::kPackage: {
        auto* extra = lookup_4a6710(form);
        result->quest = static_cast<Package_4a6710*>(form)->ownerQuest;
        if (extra)
            result->packageDataList = &extra->payload;
        break;
    }
    case Form_4a6710::kScene:
        result->quest = static_cast<Scene_4a6710*>(form)->parentQuest;
        break;
    }
    result->questStartEvent = result->quest ? result->quest->startEventData : nullptr;
}
