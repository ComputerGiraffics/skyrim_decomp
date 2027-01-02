// Source exposure: binary-analysis and the existing FreeFunction_3db930 declarations.
// Code origin: original reconstruction from the pinned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// QuestAliases, unknown00, aliases, quest, Function3d31d0: GUESS(low)
// VisitAliases, a_aliases, a_functor, clear: GUESS(low)
#pragma once

#include "skyrim_shared/quest/FreeFunction_3db930.h"

struct QuestAliases
{
    unsigned char unknown00[0x58];
    BSTArray<BGSBaseAlias*> aliases;
};

BSContainer::ForEachResult Function3d31d0(const QuestAliases& quest);  // compared: 0x3d31d0
