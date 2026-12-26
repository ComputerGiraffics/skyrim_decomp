// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (sibling resemblance report; CrashLogger PDB names; the pinned image listing; declarations of unmapped/support/TESObjectCELL_2db8a0.h, labelled there).
// Code origin: written from the pinned image listing; adapted from this project's reconstruction of 0x2db8a0 (unmapped/support/TESObjectCELL_2db8a0).
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: adapted from this project's reconstruction of 0x2db8a0 (unmapped/support/TESObjectCELL_2db8a0).
// 0x11f6ed0 Owner11f6ed0::Function11f6ed0
// CI hash: 0x11f6ed0 ?Function11f6ed0@Owner11f6ed0@@SAIAEAUSet@1@AEAUVisit@1@@Z
#include "Owner11f6ed0.h"

// Appends the reference when one of the two flags of the object is set.
inline void Owner11f6ed0::Visit::operator()(Ref value) const
{
    if (value.ptr->flag88 || value.ptr->flag89) {
        auto* destination = output;
        auto  index = destination->count.Append(Cell2db8a0Adapter(destination), destination->limit, sizeof(value));
        if (index != ~0u) {
            // The shared header declares this array for the counted pointer of another class. The array of this function
            // holds Ref, which is one counted pointer as well, so the elements are read as what they are.
            auto* entries = reinterpret_cast<Ref*>(destination->data);
            new (entries + index) Ref(value);
        }
    }
}

// Visits every entry of the set with the given collector.
unsigned Owner11f6ed0::Function11f6ed0(Set& set, Visit& visit)
{
    Walker it(set, false);
    Walker end(set, true);
    for (; it.current != end.current; ++it) {
        visit(it.current->value);
    }
    return 1;
}
