// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the steps are those of the merged 0x613050 (unmapped/support/FreeFunction_613050)
// SPDX-License-Identifier: CC0-1.0
// 0x613140 Function613140
// Adapted bodies: none.
#include "FreeFunction_613140.h"

// Empties the table under its lock and keeps the memory.
void Function613140(Self_613050* a_self)
{
    LockGuard_613050 guard(&a_self->lock30);
    KillTable_613140(a_self->table08, false);
}
