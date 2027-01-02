// Source exposure: mixed (the public Fallout 4 sibling decompilation; community headers; the pinned image listing).
// Code origin: original; the lookup in the cache follows REntryCache::Find in bssystem/EntryDBBase_20bd20.h (this project)
// SPDX-License-Identifier: CC0-1.0
// 0xfd3e10 BSTextureDB::GetDBID
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c90000_6_o2.cpp:311 (the same function there; read after this one was drafted)
// Adapted bodies: EnterAsReader_fd3e10 and GetState_fd3e10 in the header, after REntryCache::Find in bssystem/EntryDBBase_20bd20.h (this project)
#include "FreeFunction_fd3e10.h"

// Gives the identifier of the texture with this path. Returns false when neither the cache nor a resource location knows it.
bool BSTextureDB::GetDBID(const char* a_path, BSResource::ID& a_id)
{
    bool found = false;
    TexturePath path;
    path.name = PrepareTexturePath(path.buffer, sizeof(path.buffer), a_path, g_textureFolder);
    TextureFileID name(path.name);
    std::uint32_t state = GetState_fd3e10(g_textureDatabase->cache, name);
    if (state == kMissing_fd3e10) {
        BSResource::LockedLocationCursor locations;
        if (HasFile_ec8eb0(&locations.cursor, &name)) {
            state = TextureCacheEntry::kStateNew;
        }
    }
    if (state != kMissing_fd3e10) {
        a_id = name;
        found = true;
    }
    return found;
}
