// Source exposure: mixed (the pinned image listing; through the included headers, community declarations, CrashLogger PDB names, sibling-build symbol names and names from the public Fallout 4 sibling decompilation).
// Code origin: original reconstruction from the pinned image listing; the array steps are those of the merged hkArrayOps.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xca15f0 PackfileSectionHeader_ca15f0::ReadExports
// CI hash: 0xca15f0 ?ReadExports@PackfileSectionHeader_ca15f0@@QEBAXPEADAEAU?$hkArray@UNamedAddress_ca15f0@@@@@Z
// 0xca16d0 PackfileSectionHeader_ca15f0::ReadImports
// CI hash: 0xca16d0 ?ReadImports@PackfileSectionHeader_ca15f0@@QEBAXPEADAEAU?$hkArray@UNamedAddress_ca15f0@@@@@Z
// Adapted bodies: none.
#include "PackfileSectionHeader_ca15f0.h"

// Lists the places that others may refer to of the section. The names stay in the packfile.
void PackfileSectionHeader_ca15f0::ReadExports(char* a_sectionData, hkArray<NamedAddress_ca15f0>& a_exports) const
{
    char* const  table = a_sectionData + exportsOffset;
    std::int32_t position = 0;
    while (position < importsOffset - exportsOffset) {
        const std::int32_t offset = Functionca17b0(table, &position);
        if (offset == kEndOfTable) {
            break;
        }
        const char* const name = Functionca17c0(table, &position);
        NamedAddress_ca15f0& entry = AddOne_ca15f0(a_exports);
        entry.name = name;
        entry.address = a_sectionData + offset;
    }
}

// Lists the references to other packfiles of the section. The names stay in the packfile.
void PackfileSectionHeader_ca15f0::ReadImports(char* a_sectionData, hkArray<NamedAddress_ca15f0>& a_imports) const
{
    char* const  table = a_sectionData + importsOffset;
    std::int32_t position = 0;
    while (position < endOffset - importsOffset) {
        const std::int32_t offset = Functionca17b0(table, &position);
        if (offset == kEndOfTable) {
            break;
        }
        const char* const name = Functionca17c0(table, &position);
        NamedAddress_ca15f0& entry = AddOne_ca15f0(a_imports);
        entry.name = name;
        entry.address = a_sectionData + offset;
    }
}
