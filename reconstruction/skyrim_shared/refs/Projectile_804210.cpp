// Source exposure: mixed (community declarations; the pinned image listing; CrashLogger PDB names; names of the public Fallout 4 sibling decompilation, and sibling sources through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x804210 Projectile::Manager::ConditionalRemove<Projectile::Manager::ManagerFunctor>
// CI hash: 0x804210 ??$ConditionalRemove@UManagerFunctor@Manager@Projectile@@@Manager@Projectile@@SAXAEAV?$BSTArray@V?$BSPointerHandle@VProjectile@@@@VBSTArrayHeapAllocator@@@@AEBUManagerFunctor@01@_N@Z
// Adapted bodies: none
#include "Projectile_804210.h"

// The walk over the limited and over the unlimited projectiles: it ends the finished ones.
template void Projectile::Manager::ConditionalRemove<Projectile::Manager::ManagerFunctor>(BSTArray<ProjectileHandle>&, const Projectile::Manager::ManagerFunctor&, bool);
