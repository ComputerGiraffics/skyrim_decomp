// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xcc6610 HkpObj_cc6610::Assign
// Adapted bodies: none
#include "HkpObj_cc6610.h"

#include <new>

extern void ReserveArray_cc6610(void* allocator, PairArray_cc6610* arr, std::int32_t capacity, std::int32_t elemSize);
extern void InsertArray_cc6610(PairArray_cc6610* arr, void* allocator, std::int32_t index, const PairEntry_cc6610* src, std::int32_t count);

// Inline array resize helper to match the caller's inlined setSize body.
static __forceinline void SetArraySize_cc6610(PairArray_cc6610* arr, std::int32_t newSize)
{
    const std::int32_t capacity = arr->capacityAndFlags & 0x3fffffff;
    if (capacity < newSize) {
        const std::int32_t doubled = capacity * 2;
        const std::int32_t targetCap = (newSize < doubled) ? doubled : newSize;
        ReserveArray_cc6610(&g_Allocator_cc6610, arr, targetCap, sizeof(PairEntry_cc6610));
    }

    {
        PairEntry_cc6610* base = arr->data + newSize;
        for (std::int32_t i = (arr->size - newSize) - 1; i >= 0; --i) {
            base[i].~PairEntry_cc6610();
        }
    }

    {
        const std::int32_t addCount = newSize - arr->size;
        PairEntry_cc6610* dst = arr->data + arr->size;
        for (std::int32_t i = 0; i < addCount; ++i) {
            new (dst) PairEntry_cc6610();
            ++dst;
        }
    }
    arr->size = newSize;
}

// Copies the label and replaces all pair array elements from other.
HkpObj_cc6610& HkpObj_cc6610::Assign(const HkpObj_cc6610& other)
{
    label = other.label;
    SetArraySize_cc6610(&items, 0);
    if (other.items.size != 0) {
        InsertArray_cc6610(&items, &g_Allocator_cc6610, 0, other.items.data, other.items.size);
    }
    return *this;
}
