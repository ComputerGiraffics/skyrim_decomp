// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies in the included headers; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// OfflineLoadOrder: EXE_RTTI
// Focus, kFocus_List, kFocus_Description, Draw, Tick, HitTest, Hover, FocusList, UpdateHints, list, focus, unk74, unk78, description: GUESS(low)
// ListAction1602ad0, ListAction1602d50, DescriptionAction15ea640, DescriptionAction15ea7d0, ListAction1602c20, ListAction1602f10, DescriptionAction15ea740, DescriptionAction15ea900, Function15df780, Function15df7d0, Function15df820, Function15df890, Function15dfa10, Function15dfa80: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "DescriptionBox.h"
#include "LoadOrderBox.h"
#include "UI_page.h"

// Guess from the name alone: the load order page while the online store is out of reach.
class OfflineLoadOrder : public UI_page
{
public:
    // Which part of the page has the focus.
    enum Focus : std::int32_t
    {
        kFocus_List = 0,
        kFocus_Description = 1
    };

    virtual ~OfflineLoadOrder();                                 // 00
    virtual void Draw();                                         // 02
    virtual void Tick(float a_elapsed);                          // 03
    virtual bool HitTest(const UIPoint& a_point, UIHit* a_hit);  // 04
    virtual void Hover(UIHit* a_hit);                            // 0F

    void FocusList();
    void Function15df780();
    void Function15df7d0();
    void Function15df820();
    void Function15df890();
    void Function15dfa10();
    void Function15dfa80();
    void UpdateHints();

    LoadOrderBox*   list;         // 68
    std::int32_t    focus;        // 70
    std::uint32_t   unk74;        // 74
    std::uint64_t   unk78;        // 78
    DescriptionBox* description;  // 80
};
static_assert(offsetof(OfflineLoadOrder, description) == 0x80, "OfflineLoadOrder::description");

extern "C" void ListAction1602ad0(LoadOrderBox*);  // callee at 0x1602ad0
extern "C" void ListAction1602d50(LoadOrderBox*);  // callee at 0x1602d50
extern "C" void DescriptionAction15ea640(DescriptionBox*);  // callee at 0x15ea640
extern "C" void DescriptionAction15ea7d0(DescriptionBox*);  // callee at 0x15ea7d0
extern "C" void ListAction1602c20(LoadOrderBox*);  // callee at 0x1602c20
extern "C" void ListAction1602f10(LoadOrderBox*);  // callee at 0x1602f10
extern "C" void DescriptionAction15ea740(DescriptionBox*);  // callee at 0x15ea740
extern "C" void DescriptionAction15ea900(DescriptionBox*);  // callee at 0x15ea900
