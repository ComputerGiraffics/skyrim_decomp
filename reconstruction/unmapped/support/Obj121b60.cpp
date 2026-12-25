// Source exposure: mixed (the pinned image listing; the image's run-time type information).
// Code origin: original; adapted from this project's reconstruction of 0x10e400 (reconstruction/unmapped/support/Obj10e400.cpp)
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x121b60 Obj121b60::EmplaceReallocate
// CI hash: 0x121b60 ?EmplaceReallocate@Obj121b60@@QEAAPEAPEAXPEAPEAXAEBQEAX@Z
// Adapted bodies: Obj121b60::EmplaceReallocate, adapted from 0x10e400 as above
#include "Obj121b60.h"

// guess: the vector is full; moves it to storage half again as large, putting a_value at a_where, and returns
// where it went
// Moves the full list to storage half again as large, with a_value at a_where, and returns where it went.
void** Obj121b60::EmplaceReallocate(void** a_where, void* const& a_value)
{
    constexpr std::size_t maxSize = static_cast<std::size_t>(-1) / sizeof(void*);
    void**& myFirst = First();
    void**& myLast = Last();
    void**& myEnd = End();
    const std::size_t whereOff = static_cast<std::size_t>(a_where - myFirst);
    const std::size_t oldSize = static_cast<std::size_t>(myLast - myFirst);
    if (oldSize == maxSize) {
        Function121d30();  // the length error
    }
    const std::size_t newSize = oldSize + 1;
    const std::size_t oldCapacity = static_cast<std::size_t>(myEnd - myFirst);
    std::size_t newCapacity;
    if (oldCapacity > maxSize - oldCapacity / 2) {
        newCapacity = newSize;
    } else {
        newCapacity = oldCapacity + oldCapacity / 2;
        if (newCapacity < newSize) {
            newCapacity = newSize;
        }
    }
    std::size_t bytes = newCapacity * sizeof(void*);
    if (newCapacity > maxSize) {
        bytes = static_cast<std::size_t>(-1);  // the allocator then fails the request
    }
    void** const newVec = static_cast<void**>(Function10ec50(bytes));
    newVec[whereOff] = a_value;
    if (a_where == myLast) {
        std::uninitialized_copy(myFirst, myLast, newVec);
    } else {
        std::uninitialized_copy(myFirst, a_where, newVec);
        std::uninitialized_copy(a_where, myLast, newVec + whereOff + 1);
    }
    if (myFirst) {
        std::allocator<void*>().deallocate(myFirst, static_cast<std::size_t>(myEnd - myFirst));
    }
    myFirst = newVec;
    myLast = newVec + newSize;
    myEnd = newVec + newCapacity;
    return myFirst + whereOff;
}
