// Source exposure: mixed (the pinned image listing; the sources of the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x676610 Actor::Function676610
// Adapted bodies: none
// droppedItems, isDone, handle, item: GUESS(low)
#include "Actor_676610.h"

// guess: deletes what the actor has dropped, except for the objects that a quest needs. All of them forget who dropped them, and the actor forgets the list.
void Actor::Function676610()
{
    BSSimpleList<DroppedItemHandle_676610>* const droppedItems = extraList.GetDroppedItemList();
    if (droppedItems) {
        bool isDone = false;
        while (!isDone) {
            if (droppedItems->IsEmpty()) {
                isDone = true;
            } else {
                // Seen as a handle that may not be changed: the lookup of such a one leaves it alone when its object is gone.
                const ObjectRefHandle& handle = droppedItems->m_item;
                const ObjectRefPtr     item(handle);
                if (item) {
                    item->extraList.SetItemDropper(nullptr);
                    if (!item->GetQuestObject()) {
                        item->Function2f3980();
                    }
                }
                droppedItems->RemoveHead();
            }
        }
        extraList.RemoveDroppedItemList();
    }
}
