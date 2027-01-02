// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; community headers; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: GameScript::ObjectBindPolicy::ConvertProperties here, the two ConvertPropertyFunctor functions and the inline helpers in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9bd620 GameScript::ObjectBindPolicy::ConvertProperties
// 0x9c0dc0 GameScript::ConvertPropertyFunctor::ConvertSimpleValueToVar
// 0x9c02d0 GameScript::ConvertPropertyFunctor::operator()
// CI hash: 0x9c02d0 ??RConvertPropertyFunctor@GameScript@@QEAA?AW4ForEachResult@BSContainer@@AEBVBSFixedString@@AEBVSimpleValue@BoundScript@BSScript@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14131d7d0.cpp:365
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141310000_f_f4.cpp:354
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14131f870.cpp:898
// Adapted bodies: ObjectBindPolicy::ConvertProperties, ConvertPropertyFunctor::ConvertPropertyFunctor, ConvertPropertyFunctor::operator(), ConvertPropertyFunctor::ConvertSimpleValueToVar, BSTScatterTableBase, SwapValue and BSTSmartPointer, from the sibling files above of momusdigital/f4_decomp@ac7151ed, CC0-1.0
// kContext, pobjType, tempProperties, kmergedProperties, kfunctor, kIter, kEnd, eResult: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// bFound, pTableEnd: GUESS(low)
// pEntry: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#include "ObjectBindPolicy_9bd620.h"

// Fills the properties of a new script with what the data of its object says.
void GameScript::ObjectBindPolicy::ConvertProperties(std::uint64_t auiCObjTarget, const BSScript::MergedBoundScript& akMergedScript,
                                                     BSTScrapHashMap<BSFixedString, BSScript::Variable>& arkProperties, std::uint32_t& aruiNonConvertedProperties) const
{
    AutoMemContext kContext(MC_VM_OBJECT);
    BSTSmartPointer<BSScript::ObjectTypeInfo> pobjType;
    if ((akMergedScript.pkChildScript || akMergedScript.pkParentScript) && pVM->GetScriptObjectType(akMergedScript.GetType(), pobjType) && pobjType.GetPtr()) {
        BSTScrapHashMap<BSFixedString, BSScript::Variable> tempProperties(akMergedScript.GetPropertyCount());
        BSTScrapHashMap<BSFixedString, BSScript::BoundScript::SimpleValue> kmergedProperties;
        akMergedScript.GetProperties(kmergedProperties);

        ConvertPropertyFunctor kfunctor(auiCObjTarget, pobjType, *pVM, pBindInterface, tempProperties);
        kmergedProperties.ForEach(kfunctor);

        arkProperties.Swap(tempProperties);
        aruiNonConvertedProperties = kfunctor.uiNonConvertedProperties;
    } else {
        arkProperties.Clear();
        aruiNonConvertedProperties = 0;
    }
}
