// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x876fc0 Function876fc0
// Adapted bodies: none.
#include "FreeFunction_876fc0.h"

// Loads the entry array and trailing reference-counted object from a_buf into a_self.
void Function876fc0(CombatBehavior_876fc0* a_self, LoadBuffer_876fc0* a_buf)
{
    const std::uint32_t count = LoadVariable_637e10(a_buf);
    a_self->entries.Resize(count);
    for (std::uint32_t i = 0; i < count; ++i) {
        Entry_876fc0& entry = a_self->entries.data[i];
        LoadSub_875cb0(&entry.sub00, a_buf);
        LoadSub_875cb0(&entry.sub18, a_buf);
        LoadDataEndian_637e70(a_buf, &entry.field30, sizeof(entry.field30), sizeof(entry.field30));
    }
    a_self->smartPtr18.Assign(LoadRefObj_855090(a_buf));
}
