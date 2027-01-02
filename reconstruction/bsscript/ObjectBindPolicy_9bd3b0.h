// Source exposure: mixed (Fallout 4 sibling through ObjectBindPolicy_9bd620; Fallout 3 through AutoMemContext; community headers; the pinned image listing).
// Code origin: the property conversion follows bsscript/ObjectBindPolicy_9bd620.cpp and its Fallout 4 sibling sources, with a single script's property walk; the visitor is that of the included header
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14131d7d0.cpp:365
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141310000_f_f4.cpp:354
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14131f870.cpp:898
// GameScript, ObjectBindPolicy, ConvertProperties, BSScript, BoundScript, SimpleValue, BSTSmartPointer, BSTScrapHashMap, Variable, ObjectTypeInfo, ConvertPropertyFunctor, BSContainer, ForEachResult, Continue: from bsscript/ObjectBindPolicy_9bd620.h, labelled there
// GetScriptObjectType, GetPropertyCount, GetPtr, pVM, pBindInterface, uiNonConvertedProperties, Swap, Clear, MC_VM_OBJECT, auiCObjTarget, arkProperties, aruiNonConvertedProperties: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); via bsscript/ObjectBindPolicy_9bd620.h, labelled there
// BSFixedString: from bscore/BSFixedString.h; AutoMemContext: from bscore/AutoMemContext.h; PropertySetting, GetSettings, arScript, name, value: from bsscript/ObjectBindPolicy_9bd620.h; labelled there
// ConvertSimpleValueToVar, arValue, apObjType, arName, abArrayElement, arVar, propType, pParent, memContext, element, newVar, sobjAttachedToString: from bsscript/ObjectBindPolicy_9bd620.h and its implementation, labelled there
// FindObjectFunctor, kMessageSize, bResult, iValue, fValue, sValue, bValue, pHandlePolicy, hObject, findObject, uiTypeID, buffer, sobjString, elements, spArray, spObject, uiElement: from bsscript/ObjectBindPolicy_9bd620.h and its implementation, labelled there
// context, type, properties, convert, VisitSettings, Visitor, a_script, a_visit, result, index, count, setting: GUESS(low)
#pragma once

#include "bsscript/ObjectBindPolicy_9bd620.h"

// A property name and its saved value in the block following the bound script.
struct BSScript::BoundScript::PropertySetting
{
    BSFixedString name;   // 00
    SimpleValue   value;  // 08
};
static_assert(offsetof(BSScript::BoundScript::PropertySetting, value) == 0x08, "PropertySetting value offset");
static_assert(sizeof(BSScript::BoundScript::PropertySetting) == 0x20, "PropertySetting size");

// The allocation holds the script followed by its property settings.
inline const BSScript::BoundScript::PropertySetting* BSScript::BoundScript::GetSettings() const
{
    return reinterpret_cast<const PropertySetting*>(this + 1);
}

// Visits the saved properties in order until the visitor asks to stop.
template <class Visitor>
inline void VisitSettings(const BSScript::BoundScript& a_script, Visitor& a_visit)
{
    BSContainer::ForEachResult result = BSContainer::Continue;
    const auto count = a_script.GetPropertyCount();
    for (std::uint32_t index = 0; index < count && result == BSContainer::Continue; ++index) {
        const auto& setting = a_script.GetSettings()[index];
        result = a_visit(setting.name, setting.value);
    }
}
