// Source exposure: mixed (Fallout 4 sibling through ObjectBindPolicy_9bd620; Fallout 3 through AutoMemContext; community headers; the pinned image listing).
// Code origin: the property conversion follows bsscript/ObjectBindPolicy_9bd620.cpp and its Fallout 4 sibling sources, with a single script's property walk; the visitor is that of the included header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9bd3b0 GameScript::ObjectBindPolicy::ConvertProperties
// Adapted bodies: ConvertProperties via bsscript/ObjectBindPolicy_9bd620.cpp and the momusdigital/f4_decomp@ac7151ed sources named in the header (CC0-1.0)
#include "ObjectBindPolicy_9bd3b0.h"

// Converts one script's saved settings to initial values and reports how many could not be converted.
void GameScript::ObjectBindPolicy::ConvertProperties(std::uint64_t auiCObjTarget, const BSTSmartPointer<BSScript::BoundScript>& arScript,
                                                     BSTScrapHashMap<BSFixedString, BSScript::Variable>& arkProperties, std::uint32_t& aruiNonConvertedProperties) const
{
    AutoMemContext context(MC_VM_OBJECT);
    BSTSmartPointer<BSScript::ObjectTypeInfo> type;
    if (pVM->GetScriptObjectType(arScript->name, type) && type.GetPtr()) {
        BSTScrapHashMap<BSFixedString, BSScript::Variable> properties(arScript->GetPropertyCount());
        ConvertPropertyFunctor convert(auiCObjTarget, type, *pVM, pBindInterface, properties);
        VisitSettings(*arScript.GetPtr(), convert);
        arkProperties.Swap(properties);
        aruiNonConvertedProperties = convert.uiNonConvertedProperties;
    } else {
        arkProperties.Clear();
        aruiNonConvertedProperties = 0;
    }
}
