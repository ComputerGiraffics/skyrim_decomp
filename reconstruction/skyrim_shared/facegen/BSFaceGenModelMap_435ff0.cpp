// Source exposure: mixed (the public Fallout 4 sibling decompilation; community headers; CrashLogger PDB names and 2013 map names through the included headers; the pinned image listing).
// Code origin: adapted from the cited sibling; checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x435ff0 BSFaceGenModelMap::GetAt
// 0x436100 BSFaceGenModelMap::GetAt
// CI hash: 0x435ff0 ?GetAt@BSFaceGenModelMap@@QEAA_NPEBDAEAV?$NiPointer@VBSFaceGenModel@@@@@Z
// CI hash: 0x436100 ?GetAt@BSFaceGenModelMap@@QEBA_NPEBDAEAV?$NiPointer@VBSFaceGenModel@@@@AEAV?$BSTSmartPointer@UBSFaceGenModelMeshData@@@@@Z
#include "BSFaceGenModelMap_435ff0.h"

// Hands out the loaded model of a file and notes the time of this use; tells whether the model is in the map.
bool BSFaceGenModelMap::GetAt(const char* a_fileName, NiPointer<BSFaceGenModel>& a_model)
{
    bool found = false;
    if (a_fileName && *a_fileName) {
        NiPointer<Entry> entry;
        if (GetEntry(BSFixedStringCS(a_fileName), entry)) {
            entry->Touch(GetTickCount());
            entry->GetModel(a_model);
            hasFaceGenData = true;
            found = true;
        }
    }
    return found;
}

// Hands out the loaded model of a file together with its meshes; tells whether the model is in the map.
bool BSFaceGenModelMap::GetAt(const char* a_fileName, NiPointer<BSFaceGenModel>& a_model, BSTSmartPointer<BSFaceGenModelMeshData>& a_meshData) const
{
    bool found = false;
    if (a_fileName && *a_fileName) {
        NiPointer<Entry> entry;
        if (GetEntry(BSFixedStringCS(a_fileName), entry)) {
            entry->GetModel(a_model);
            a_meshData = a_model->modelMeshData;
            found = true;
        }
    }
    return found;
}
