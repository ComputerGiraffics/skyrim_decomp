// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and run-time type names through the included headers).
// Code origin: adapted from the merged BhkContactCollector_105dbf0 (bshavok/BhkContactCollector_105dbf0), whose destructor at 0x105dc50 is the same code.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x3ff590 PhantomContacts::~PhantomContacts
// Adapted bodies: PhantomContacts::~PhantomContacts, from BhkContactCollector_105dbf0::~BhkContactCollector_105dbf0 (bshavok/BhkContactCollector_105dbf0.cpp)
// kPhantomMemoryContext: GUESS(low)
#include "PhantomContacts_3ff590.h"

// The allocation context the phantoms are released in.
constexpr std::uint32_t kPhantomMemoryContext = 0x34;

// Gives the phantom back in its own allocation context.
PhantomContacts::~PhantomContacts()
{
    AutoMemContext context(kPhantomMemoryContext);
    phantom = nullptr;
}
