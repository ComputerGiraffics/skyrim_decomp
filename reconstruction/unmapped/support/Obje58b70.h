// Source exposure: mixed (pinned image listing and shared headers with community declarations and sibling credits).
// Code origin: aggregate operation with helpers adapted from the recorded mesh and node scalers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obje58b70, Functione58b70, meshes, totals, first, second, third, factor, ScaleRows, ScaleMesh, ScaleNode, node, mesh, group, levels, sizes, i, j, entries: GUESS(low) STANDIN; aggregate scaling of counters, mesh statistics and three trees
// count18, count1C, count20, count24, count28, count2C, count30, count34, count38, count3C, count40, count44, count48, count4C, count50, count54, count58, count5C, count60, count64, count68, count6C, count70, count74, count78, count7C, count80, count84, count88, count8C, count90, count94, count98, count9C, countA0, countA4, countA8, countAC: GUESS(low) STANDIN; individual counter roles are unresolved
// Obje58a30, Functione58a30, MeshCounts_e58f50, RowTable_e58f50, LevelRow_e58f50, SizeRow_e58f50, GRenderVertexCounts, GArrayData and members: from the shared node and mesh counts headers.
#pragma once
#include "Obje58a30.h"
#include "MeshCounts_e58f50.h"

struct Obje58b70
{
    unsigned char unk00[0x18];
    unsigned count18;
    unsigned count1C;
    unsigned count20;
    unsigned count24;
    unsigned count28;
    unsigned count2C;
    unsigned count30;
    unsigned count34;
    unsigned count38;
    unsigned count3C;
    unsigned count40;
    unsigned count44;
    unsigned count48;
    unsigned count4C;
    unsigned count50;
    unsigned count54;
    unsigned count58;
    unsigned count5C;
    unsigned count60;
    unsigned count64;
    unsigned count68;
    unsigned count6C;
    unsigned count70;
    unsigned count74;
    unsigned count78;
    unsigned count7C;
    unsigned count80;
    unsigned count84;
    unsigned count88;
    unsigned count8C;
    unsigned count90;
    unsigned count94;
    unsigned count98;
    unsigned count9C;
    unsigned countA0;
    unsigned countA4;
    unsigned countA8;
    unsigned countAC;
    GArrayData<MeshCounts_e58f50*> meshes; // B0
    RowTable_e58f50<LevelRow_e58f50>* totals; // C8
    unsigned char unkD0[0x38];
    Obje58a30* first; // 108
    Obje58a30* second; // 110
    Obje58a30* third; // 118
    Obje58b70& Functione58b70(unsigned factor);
};
