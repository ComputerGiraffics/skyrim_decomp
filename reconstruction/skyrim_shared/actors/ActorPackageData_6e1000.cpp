// Source exposure: mixed (project and community headers, FNV and Fallout 3 sibling sources and Fallout 4 symbol names through those headers, the pinned image listing).
// Code origin: original package factory, with the shared base declaration from ActorPackage_6e08a0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6e1000 ActorPackageData::CreateData
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
#include "ActorPackageData_6e1000.h"

#include "bscore/AutoMemContext.h"
#include "skyrim/ai/TESPackage_49e750.h"
#include "unmapped/support/Obj7b9460.h"
#include "unmapped/support/Obj4a2100.h"
#include "skyrim/ai/GuardActorPackageData_7bbb50.h"
#include "skyrim/ai/SandBoxActorPackageData_7bd5e0.h"
#include "skyrim/ai/PatrolActorPackageData_7bc590.h"
#include "skyrim/ai/CustomActorPackageData_7b8cb0.h"

static_assert(offsetof(Obj7b9460, unk08) == 0x08, "escort data start");
static_assert(offsetof(Obj7b9460, unk28) == 0x28, "escort last field");
static_assert(sizeof(Obj7b9460) == 0x30, "escort data size");
static_assert(offsetof(SandBoxActorPackageData, unk28) == 0x28, "sandbox array offset");
static_assert(offsetof(CustomActorPackageData, unk20) == 0x20, "custom state offset");
static_assert(sizeof(GuardActorPackageData) == 0x38, "guard data size");
static_assert(offsetof(Obj4a2100, unk08) == 0x08, "weapon data start");
static_assert(sizeof(Obj4a2100) == 0x10, "weapon data size");

constexpr std::uint32_t kPackageDataContext = 0x68;

// Create state from the type alone, leaving a custom package without an initial source. The image has this function on its own at 0x6e1210.
inline ActorPackageData* ActorPackageData::CreateDataOfType(std::int32_t a_type)
{
    ActorPackageData* data = nullptr;
    switch (a_type) {
    case static_cast<std::int32_t>(PACKAGE_PROCEDURE_TYPE::kNone):
    case static_cast<std::int32_t>(PACKAGE_PROCEDURE_TYPE::kUnk44):
        // NOTE: original: these two types have a case of their own, although types that are not listed get nothing either.
        return nullptr;
    case static_cast<std::int32_t>(PACKAGE_PROCEDURE_TYPE::kEscort):
        data = new Obj7b9460;
        break;
    case static_cast<std::int32_t>(PACKAGE_PROCEDURE_TYPE::kSandbox):
        data = new SandBoxActorPackageData;
        break;
    case static_cast<std::int32_t>(PACKAGE_PROCEDURE_TYPE::kPatrol):
        data = new PatrolActorPackageData;
        break;
    case static_cast<std::int32_t>(PACKAGE_PROCEDURE_TYPE::kGuard):
        data = new GuardActorPackageData;
        break;
    case static_cast<std::int32_t>(PACKAGE_PROCEDURE_TYPE::kUseWeapon):
        data = new Obj4a2100;
        break;
    case static_cast<std::int32_t>(PACKAGE_PROCEDURE_TYPE::kPackage):
        data = new CustomActorPackageData(nullptr);
        break;
    }
    return data;
}

// Create state for an actor's package, seeding a custom package with its own data.
ActorPackageData* ActorPackageData::CreateData(TESPackage* a_package)
{
    AutoMemContext context(kPackageDataContext);
    const std::int32_t type = static_cast<std::int32_t>(a_package->packData.packType);
    switch (type) {
    case static_cast<std::int32_t>(PACKAGE_PROCEDURE_TYPE::kPackage):
        return new CustomActorPackageData(a_package);
    default:
        return CreateDataOfType(type);
    }
}
