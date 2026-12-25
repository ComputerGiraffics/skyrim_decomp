// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the image's run-time type information).
// Code origin: written from the pinned image listing; adapted from this project's reconstruction of 0x2db8a0 (unmapped/support/TESObjectCELL_2db8a0).
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: adapted from this project's reconstruction of 0x2db8a0 (unmapped/support/TESObjectCELL_2db8a0).
// 0x2ce040 Owner2ce040::Function2ce040
// CI hash: 0x2ce040 ?Function2ce040@Owner2ce040@@SAIAEAUCell2db8a0Set@@AEAPEAUVisit@1@@Z
#include "Owner2ce040.h"

extern void* g_mapMarkerBase_31df280;  // 0x31df280

// Reads the base form of the referenced object.
inline void* GetBaseObject_2ce040(const Cell2db8a0Object* a_object)
{
    return *reinterpret_cast<void* const*>(reinterpret_cast<const std::uint8_t*>(a_object) + 0x40);
}

// Asks the handle manager for the handle of the held reference.
inline BSPointerHandle* CreateRefHandle_2ce040(const Cell2db8a0Ref& a_ref, BSPointerHandle& a_handle)
{
    return BSPointerHandleManagerInterface::Function2f60c0(reinterpret_cast<HandledObject*>(a_ref.ptr), &a_handle);
}

// Appends the handle of the reference when it is a map marker.
inline void Owner2ce040::Visit::operator()(Cell2db8a0Ref value) const
{
    Cell2db8a0Object* ref = value.ptr;
    if (ref && GetBaseObject_2ce040(ref) == g_mapMarkerBase_31df280 && reinterpret_cast<TESObjectREFR*>(ref)->GetMapMarkerData()) {
        BSPointerHandle  handle;
        BSPointerHandle* made = CreateRefHandle_2ce040(value, handle);
        auto*            destination = output;
        auto             index = destination->count.Append(HandleAdapter(destination), destination->limit, sizeof(handle));
        auto* entries = reinterpret_cast<BSPointerHandle*>(destination->data);
        entries[index] = *made;
    }
}

// Visits every reference of the set with the collector of map marker handles.
unsigned Owner2ce040::Function2ce040(Cell2db8a0Set& set, Visit*& visit)
{
    Cell2db8a0Iterator it(set, false);
    Cell2db8a0Iterator end(set, true);
    for (; it.current != end.current; ++it) {
        (*visit)(it.current->value);
    }
    return 1;
}
