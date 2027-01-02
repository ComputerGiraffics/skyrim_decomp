// Source exposure: mixed (pinned image listing and shared headers with community declarations and sibling credits).
// Code origin: aggregate operation with helpers adapted from the recorded mesh and node scalers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xe58b70 Obje58b70::Functione58b70
// Adapted bodies: ScaleRows and ScaleMesh follow MeshCounts_e58f50.cpp (0xe58f50), ScaleNode follows Obje58a30::Functione58a30 (0xe58a30).
// CI hash: 0xe58b70 ?Functione58b70@Obje58b70@@QEAAAEAU1@I@Z
#include "Obje58b70.h"

// Scale both the count and size of each level.
static inline void ScaleRows(RowTable_e58f50<LevelRow_e58f50>& levels, unsigned factor)
{
    for (std::uint64_t i = 0; i < levels.rows.size; ++i) {
        levels.rows.data[i].count *= factor;
        levels.rows.data[i].size *= factor;
    }
}

// Apply the factor to group entries and both tables belonging to a mesh.
static inline void ScaleMesh(MeshCounts_e58f50& mesh, unsigned factor)
{
    auto& group = mesh.vertices->groups;
    for (std::uint64_t i = 0; i < group.size; ++i) {
        auto& entries = group.data[i]->entries;
        for (std::uint64_t j = 0; j < entries.size; ++j) {
            entries.data[j].size *= factor;
        }
    }
    ScaleRows(*mesh.levels, factor);
    auto& sizes = mesh.sizes->rows;
    for (std::uint64_t i = 0; i < sizes.size; ++i) {
        sizes.data[i].size *= factor;
    }
}

// Scale the root here and recurse through the node operation for its children.
static inline void ScaleNode(Obje58a30& node, unsigned factor)
{
    node.unk18 *= factor;
    for (std::uint64_t i = 0; i < node.unk38; ++i) {
        node.unk30[i]->Functione58a30(factor);
    }
}

// Scale the aggregate and the source tables it retains.
Obje58b70& Obje58b70::Functione58b70(unsigned factor)
{
    count18 *= factor;
    count1C *= factor;
    count24 *= factor;
    count20 *= factor;
    count28 *= factor;
    count2C *= factor;
    count30 *= factor;
    count34 *= factor;
    count38 *= factor;
    count3C *= factor;
    count40 *= factor;
    count44 *= factor;
    count48 *= factor;
    count4C *= factor;
    count50 *= factor;
    count54 *= factor;
    count58 *= factor;
    count5C *= factor;
    count60 *= factor;
    count64 *= factor;
    count68 *= factor;
    count6C *= factor;
    count70 *= factor;
    count74 *= factor;
    count78 *= factor;
    count7C *= factor;
    count80 *= factor;
    count84 *= factor;
    count88 *= factor;
    count8C *= factor;
    count90 *= factor;
    count94 *= factor;
    count98 *= factor;
    count9C *= factor;
    countA0 *= factor;
    countA4 *= factor;
    countA8 *= factor;
    countAC *= factor;
    for (std::uint64_t i = 0; i < meshes.size; ++i) {
        ScaleMesh(*meshes.data[i], factor);
    }
    ScaleRows(*totals, factor);
    ScaleNode(*first, factor);
    ScaleNode(*second, factor);
    ScaleNode(*third, factor);
    return *this;
}
