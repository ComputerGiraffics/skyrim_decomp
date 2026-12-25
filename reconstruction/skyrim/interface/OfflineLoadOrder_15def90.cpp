// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the bounds test follows the merged Function1611be0 in unmapped/support/FreeFunction_1611be0.cpp
// SPDX-License-Identifier: CC0-1.0
// 0x15def90 OfflineLoadOrder::HitTest
// CI hash: 0x15def90 ?HitTest@OfflineLoadOrder@@UEAA_NAEBUUIPoint@@AEAUUIHitResult@@@Z
// 0x15f6600 LoadOrder::HitTest
// CI hash: 0x15f6600 ?HitTest@LoadOrder@@UEAA_NAEBUUIPoint@@AEAUUIHitResult@@@Z
// Adapted bodies: ContainsPoint, from the bounds test of Function1611be0 in unmapped/support/FreeFunction_1611be0.cpp
#include "OfflineLoadOrder_15def90.h"

// Says whether the point lies inside the element's rectangle, its edges included.
inline bool ContainsPoint(const UI_element& element, const UIPoint& point)
{
    return !(point.x > element.right) && point.x >= element.left &&
           !(point.y > element.bottom) && point.y >= element.top;
}

// Asks the panels of the page in turn for a hit; the page itself is the hit when none of them takes it. A point outside
// the page leaves no element in the result.
bool OfflineLoadOrder::HitTest(const UIPoint& point, UIHitResult& result)
{
    if (!ContainsPoint(*this, point)) {
        result.hitElement = nullptr;
        result.hitKind = kHitNothing;
        return false;
    }
    if (usesOtherPanel) {
        if (otherPanel->HitTest(point, result)) {
            return true;
        }
    } else if (defaultPanel->HitTest(point, result)) {
        result.unk10 = kHitDefaultPanel;
        return true;
    }
    if (entryList->Function1602a20(point, result)) {
        return true;
    }
    if (!usesOtherPanel) {
        if (sidePanel->HitTest(point, result)) {
            result.unk10 = kHitSidePanel;
            return true;
        }
        if (entryList->HitTest(point, result)) {
            return true;
        }
    }
    result.hitElement = this;
    result.hitKind = kind;
    return true;
}

// The same test as in OfflineLoadOrder, for the page with the panels at other offsets.
bool LoadOrder::HitTest(const UIPoint& point, UIHitResult& result)
{
    if (!ContainsPoint(*this, point)) {
        result.hitElement = nullptr;
        result.hitKind = kHitNothing;
        return false;
    }
    if (usesOtherPanel) {
        if (otherPanel->HitTest(point, result)) {
            return true;
        }
    } else if (defaultPanel->HitTest(point, result)) {
        result.unk10 = kHitDefaultPanel;
        return true;
    }
    if (entryList->Function1602a20(point, result)) {
        return true;
    }
    if (!usesOtherPanel) {
        if (sidePanel->HitTest(point, result)) {
            result.unk10 = kHitSidePanel;
            return true;
        }
        if (entryList->HitTest(point, result)) {
            return true;
        }
    }
    result.hitElement = this;
    result.hitKind = kind;
    return true;
}
