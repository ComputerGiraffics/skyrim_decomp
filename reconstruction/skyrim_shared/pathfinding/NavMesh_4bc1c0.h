// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing; class layout from the merged unit NavMesh_4bc2b0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NavMesh, BSNavmesh, their members: from NavMesh_4bc2b0.h, labelled there
// NavMesh_4bc1c0, Function4bc1c0, a_copy: GUESS(low) STANDIN
#pragma once

#include "NavMesh_4bc2b0.h"

// NavMesh with the one method compared here.
class NavMesh_4bc1c0 : public NavMesh
{
public:
    void Function4bc1c0(BSTSmartPointer<NavMesh>& a_copy) const;  // compared: 0x4bc1c0
};
static_assert(sizeof(NavMesh_4bc1c0) == 0x140, "NavMesh_4bc1c0 size");
