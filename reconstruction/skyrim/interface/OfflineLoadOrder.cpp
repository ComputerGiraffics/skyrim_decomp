// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies in the included headers; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15df6a0 OfflineLoadOrder::UpdateHints
// 0x15df9a0 OfflineLoadOrder::FocusList
// 0x15df780 OfflineLoadOrder::Function15df780
// 0x15df7d0 OfflineLoadOrder::Function15df7d0
// 0x15df820 OfflineLoadOrder::Function15df820
// 0x15df890 OfflineLoadOrder::Function15df890
// 0x15dfa10 OfflineLoadOrder::Function15dfa10
// 0x15dfa80 OfflineLoadOrder::Function15dfa80
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast.json
// CI hash: 0x15df6a0 ?UpdateHints@OfflineLoadOrder@@QEAAXXZ
// CI hash: 0x15df9a0 ?FocusList@OfflineLoadOrder@@QEAAXXZ
#include "OfflineLoadOrder.h"

#include "HostValue.h"

// Shows the hints that fit the marked line. The first line cannot be changed.
void OfflineLoadOrder::UpdateHints()
{
    LoadOrderEntry* entry = list->Entry(list->selected);
    if (entry) {
        if (list->selected != 0) {
            bar->SetHintText(UI_bottomBar::kHint_3, Localize(!entry->content->unkE1 ? "EnableMod" : "DisableMod"));
            bar->ShowHint(UI_bottomBar::kHint_2);
            bar->ShowHint(UI_bottomBar::kHint_0);
            bar->ShowHint(UI_bottomBar::kHint_3);
        } else {
            bar->HideHint(UI_bottomBar::kHint_2);
            bar->HideHint(UI_bottomBar::kHint_0);
            bar->HideHint(UI_bottomBar::kHint_3);
        }
        bar->sizer->Layout();
    }
}

// ApplyListFocus, FocusListForAction, page: GUESS(low)
// The selected entry must exist when leaving the description.
static inline void ApplyListFocus(OfflineLoadOrder& page)
{
    page.focus = OfflineLoadOrder::kFocus_List;
    page.list->Entry(page.list->selected)->selected = true;
    page.description->SetFocus(false);
}

void OfflineLoadOrder::FocusList()
{
    if (focus == kFocus_Description) {
        ApplyListFocus(*this);
    }
}

// The input handlers keep the page pointer across the file-local call.
static void FocusListForAction(OfflineLoadOrder* page)
{
    if (page->focus == OfflineLoadOrder::kFocus_Description) {
        ApplyListFocus(*page);
    }
}

void OfflineLoadOrder::Function15df780()
{
    focus = kFocus_List;
    if (static_cast<std::uint8_t>(unk74)) {
        FocusListForAction(this);
        ListAction1602ad0(list);
    } else {
        ListAction1602d50(list);
        UpdateHints();
    }
}

void OfflineLoadOrder::Function15df7d0()
{
    focus = kFocus_List;
    if (static_cast<std::uint8_t>(unk74)) {
        FocusListForAction(this);
        ListAction1602c20(list);
    } else {
        ListAction1602f10(list);
        UpdateHints();
    }
}

void OfflineLoadOrder::Function15df820()
{
    if (focus == kFocus_Description) {
        DescriptionAction15ea640(description);
        return;
    }
    if (static_cast<std::uint8_t>(unk74)) {
        FocusListForAction(this);
        ListAction1602ad0(list);
    } else if (focus == kFocus_List) {
        ListAction1602d50(list);
        UpdateHints();
    }
}

void OfflineLoadOrder::Function15df890()
{
    if (focus == kFocus_Description) {
        DescriptionAction15ea740(description);
        return;
    }
    if (static_cast<std::uint8_t>(unk74)) {
        FocusListForAction(this);
        ListAction1602c20(list);
    } else if (focus == kFocus_List) {
        ListAction1602f10(list);
        UpdateHints();
    }
}

void OfflineLoadOrder::Function15dfa10()
{
    if (static_cast<std::uint8_t>(unk74)) {
        FocusListForAction(this);
        ListAction1602ad0(list);
    } else if (focus == kFocus_List) {
        ListAction1602d50(list);
        UpdateHints();
    } else if (focus == kFocus_Description) {
        DescriptionAction15ea7d0(description);
    }
}

void OfflineLoadOrder::Function15dfa80()
{
    if (static_cast<std::uint8_t>(unk74)) {
        FocusListForAction(this);
        ListAction1602c20(list);
    } else if (focus == kFocus_List) {
        ListAction1602f10(list);
        UpdateHints();
    } else if (focus == kFocus_Description) {
        DescriptionAction15ea900(description);
    }
}
