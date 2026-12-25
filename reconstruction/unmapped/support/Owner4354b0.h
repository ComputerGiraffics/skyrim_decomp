// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through BSFaceGenModel_435600.h).
// Code origin: original; adapted from this project's reconstruction of 0x435600 (reconstruction/unmapped/support/BSFaceGenModel_435600.cpp)
// SPDX-License-Identifier: CC0-1.0
// Owner4354b0, Owner4354b0::ApplyMorphIfUsable, Owner4354b0::CanMorph4352c0, FaceGenMorphSource4354b0, FaceGenMorphSource4354b0::list, MorphListeb1380, MorphListeb1380::Counteb1380: GUESS(low) STANDIN
// The other types and members are labelled in BSFaceGenModel_435600.h
// Adapted bodies: Owner4354b0::ApplyMorphIfUsable, adapted from 0x435600 as above
// compared: 0x4354b0
// a_holder, a_morphName, a_source, a_weight, entry, key, morph, result: GUESS(low) STANDIN; placeholder names
// AcquireEntry, ApplyMorph, BSFaceGenModel, FaceGenEntryPtr, FaceGenLookupKey, FaceGenMeshHolder, FaceGenMorphData, FaceGenProvider, GetCache, flag4, flag5, mesh, morphData20, morphData58, ptr, vertexCount, vertexCount15A: from unmapped/support/BSFaceGenModel_435600.h, labelled there
#pragma once

#include "BSFaceGenModel_435600.h"

// The list of morphs a source holds.
struct MorphListeb1380
{
    // Gives how many morphs the list holds.
    std::uint32_t Counteb1380() const;
};

// A provider of cached entries that also lists its morphs.
class FaceGenMorphSource4354b0 : public FaceGenProvider
{
public:
    MorphListeb1380 list;  // 08
};

// A face model that applies a morph only when the mesh and the source allow it.
class Owner4354b0 : public BSFaceGenModel
{
public:
    // Says whether the mesh of the holder can take a morph.
    bool CanMorph4352c0(FaceGenMeshHolder* a_holder);

    bool ApplyMorphIfUsable(const char* a_morphName, FaceGenMorphSource4354b0* a_source,
                            FaceGenMeshHolder* a_holder, float a_weight);
};
