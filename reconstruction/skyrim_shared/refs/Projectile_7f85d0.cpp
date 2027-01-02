// Source exposure: mixed (community declarations; the pinned image listing; CrashLogger PDB names, a name of the public Fallout 4 sibling decompilation and sibling sources through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7f85d0 Projectile::Manager::Function7f85d0
// Adapted bodies: none
#include "Projectile_7f85d0.h"

// noinline: the target calls this instantiation out of line at 0x804040; Projectile_804040.cpp compiles that address as Projectile::Manager::ConditionalRemove
extern template void Projectile::Manager::ConditionalRemove<Projectile::Manager::PendingFunctor>(BSTArray<ProjectileHandle>&, const Projectile::Manager::PendingFunctor&, bool);
// noinline: the target calls this instantiation out of line at 0x804210; Projectile_804210.cpp compiles that address as Projectile::Manager::ConditionalRemove
extern template void Projectile::Manager::ConditionalRemove<Projectile::Manager::ManagerFunctor>(BSTArray<ProjectileHandle>&, const Projectile::Manager::ManagerFunctor&, bool);

// Runs one walk over each of the manager's three handle arrays while its lock is held: the pending projectiles first, then
// the limited ones, then the unlimited ones.
void Projectile::Manager::Function7f85d0()
{
    BSSpinLockGuard guard(projectileLock);
    ConditionalRemove(pending, PendingFunctor(), true);
    const ManagerFunctor managerFunctor = { this };
    ConditionalRemove(limited, managerFunctor, false);
    ConditionalRemove(unlimited, managerFunctor, true);
}
