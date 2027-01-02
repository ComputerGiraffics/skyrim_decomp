// Source exposure: mixed (community declarations; the pinned image listing; CrashLogger PDB names; names of the public Fallout 4 sibling decompilation, and sibling sources through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x804040 Projectile::Manager::ConditionalRemove<Projectile::Manager::PendingFunctor>
// CI hash: 0x804040 ??$ConditionalRemove@UPendingFunctor@Manager@Projectile@@@Manager@Projectile@@SAXAEAV?$BSTArray@V?$BSPointerHandle@VProjectile@@@@VBSTArrayHeapAllocator@@@@AEBUPendingFunctor@01@_N@Z
// Adapted bodies: none
#include "Projectile_804040.h"

// The walk over the pending projectiles: it only takes the finished ones out.
template void Projectile::Manager::ConditionalRemove<Projectile::Manager::PendingFunctor>(BSTArray<ProjectileHandle>&, const Projectile::Manager::PendingFunctor&, bool);
