// Source exposure: mixed (pinned image and community declarations through the existing FreeFunction_3db930 declarations).
// Code origin: original wrapper, with the existing project traversal adapted below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3d31d0 Function3d31d0
// Adapted bodies: VisitAliases from reconstruction/skyrim_shared/quest/FreeFunction_3db930.cpp
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_3d31d0.h"

// noinline: the wrapper ends in a tail jump to the independent traversal at 0x3db930.
__declspec(noinline) static BSContainer::ForEachResult VisitAliases(const BSTArray<BGSBaseAlias*>& a_aliases, const ClearCachedText& a_functor)
{
    for (BGSBaseAlias* const alias : a_aliases) {
        a_functor(alias);
    }
    return BSContainer::ForEachResult::kContinue;
}


BSContainer::ForEachResult Function3d31d0(const QuestAliases& quest)
{
    ClearCachedText clear;
    return VisitAliases(quest.aliases, clear);
}
