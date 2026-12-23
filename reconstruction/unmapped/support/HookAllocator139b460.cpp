// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the vector is the compiler's standard header template; its allocator extends that of the merged unit of 0x1382db0 (unmapped/support/HookAllocator1382db0); Item139b460 and Item139b600 follow Item68 and Item130 of open pull request 4082 (commit 94f73a4b0a), Item1455cd0 and Item14030c0 follow Item1453c30 and Item13f8f40 of open pull request 4096 (commit 7d97c9fb04), both same contributor, CC0-1.0.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x139b460 std::vector<Item139b460, HookAllocator139b460<Item139b460>>::_Reallocate_exactly
// CI hash: 0x139b460 ?_Reallocate_exactly@?$vector@UItem139b460@@V?$HookAllocator139b460@UItem139b460@@@@@std@@AEAAX_K@Z
// 0x139b600 std::vector<Item139b600, HookAllocator139b460<Item139b600>>::_Reallocate_exactly
// CI hash: 0x139b600 ?_Reallocate_exactly@?$vector@UItem139b600@@V?$HookAllocator139b460@UItem139b600@@@@@std@@AEAAX_K@Z
// 0x1403800 std::vector<Item1403800, HookAllocator139b460<Item1403800>>::_Reallocate_exactly
// CI hash: 0x1403800 ?_Reallocate_exactly@?$vector@UItem1403800@@V?$HookAllocator139b460@UItem1403800@@@@@std@@AEAAX_K@Z
// 0x1403f10 std::vector<Item1403f10, HookAllocator139b460<Item1403f10>>::_Reallocate_exactly
// CI hash: 0x1403f10 ?_Reallocate_exactly@?$vector@UItem1403f10@@V?$HookAllocator139b460@UItem1403f10@@@@@std@@AEAAX_K@Z
// 0x14030c0 std::vector<Item14030c0, HookAllocator139b460<Item14030c0>>::_Reallocate_exactly
// CI hash: 0x14030c0 ?_Reallocate_exactly@?$vector@UItem14030c0@@V?$HookAllocator139b460@UItem14030c0@@@@@std@@AEAAX_K@Z
// 0x1411ff0 std::vector<Item1411ff0, HookAllocator139b460<Item1411ff0>>::_Reallocate_exactly
// CI hash: 0x1411ff0 ?_Reallocate_exactly@?$vector@UItem1411ff0@@V?$HookAllocator139b460@UItem1411ff0@@@@@std@@AEAAX_K@Z
// 0x1455cd0 std::vector<Item1455cd0, HookAllocator139b460<Item1455cd0>>::_Reallocate_exactly
// CI hash: 0x1455cd0 ?_Reallocate_exactly@?$vector@UItem1455cd0@@V?$HookAllocator139b460@UItem1455cd0@@@@@std@@AEAAX_K@Z
// 0x1455f70 std::vector<Item1455f70, HookAllocator139b460<Item1455f70>>::_Reallocate_exactly
// CI hash: 0x1455f70 ?_Reallocate_exactly@?$vector@UItem1455f70@@V?$HookAllocator139b460@UItem1455f70@@@@@std@@AEAAX_K@Z
// 0x1459ab0 std::vector<Item1459ab0, HookAllocator139b460<Item1459ab0>>::_Reallocate_exactly
// CI hash: 0x1459ab0 ?_Reallocate_exactly@?$vector@UItem1459ab0@@V?$HookAllocator139b460@UItem1459ab0@@@@@std@@AEAAX_K@Z
// 0x146dfd0 std::vector<Item146dfd0, HookAllocator139b460<Item146dfd0>>::_Reallocate_exactly
// CI hash: 0x146dfd0 ?_Reallocate_exactly@?$vector@UItem146dfd0@@V?$HookAllocator139b460@UItem146dfd0@@@@@std@@AEAAX_K@Z
// Adapted bodies: none in this file; the vector's members come from the standard header
// Names as labelled in the header.
#include "HookAllocator139b460.h"

// Moves the items into a new block with room for exactly the given number, destroys the old items and frees the old block.
template void HookedVector139b460<Item139b460>::_Reallocate_exactly(const std::size_t);
template void HookedVector139b460<Item139b600>::_Reallocate_exactly(const std::size_t);
template void HookedVector139b460<Item1403800>::_Reallocate_exactly(const std::size_t);
template void HookedVector139b460<Item1403f10>::_Reallocate_exactly(const std::size_t);
template void HookedVector139b460<Item14030c0>::_Reallocate_exactly(const std::size_t);
template void HookedVector139b460<Item1411ff0>::_Reallocate_exactly(const std::size_t);
template void HookedVector139b460<Item1455cd0>::_Reallocate_exactly(const std::size_t);
template void HookedVector139b460<Item1455f70>::_Reallocate_exactly(const std::size_t);
template void HookedVector139b460<Item1459ab0>::_Reallocate_exactly(const std::size_t);
template void HookedVector139b460<Item146dfd0>::_Reallocate_exactly(const std::size_t);

// The step that grows each vector when an item is moved into it, not compared here. In the image it calls the same function to move the
// old items as the step above.
template Item139b460* HookedVector139b460<Item139b460>::_Emplace_reallocate<Item139b460>(Item139b460* const, Item139b460&&);  // seen at 0x138e080
template Item139b600* HookedVector139b460<Item139b600>::_Emplace_reallocate<Item139b600>(Item139b600* const, Item139b600&&);  // seen at 0x138e390
template Item1403f10* HookedVector139b460<Item1403f10>::_Emplace_reallocate<Item1403f10>(Item1403f10* const, Item1403f10&&);  // seen at 0x13f7dd0
template Item1411ff0* HookedVector139b460<Item1411ff0>::_Emplace_reallocate<Item1411ff0>(Item1411ff0* const, Item1411ff0&&);  // seen at 0x140ffe0
template Item1455f70* HookedVector139b460<Item1455f70>::_Emplace_reallocate<Item1455f70>(Item1455f70* const, Item1455f70&&);  // seen at 0x1451a50
template Item1459ab0* HookedVector139b460<Item1459ab0>::_Emplace_reallocate<Item1459ab0>(Item1459ab0* const, Item1459ab0&&);  // seen at 0x1458060
template Item146dfd0* HookedVector139b460<Item146dfd0>::_Emplace_reallocate<Item146dfd0>(Item146dfd0* const, Item146dfd0&&);  // seen at 0x145fc60

// The same step for a new item made by its default constructor.
template Item1403800* HookedVector139b460<Item1403800>::_Emplace_reallocate<>(Item1403800* const);  // seen at 0x13f5ea0
template Item14030c0* HookedVector139b460<Item14030c0>::_Emplace_reallocate<>(Item14030c0* const);  // seen at 0x13f4ec0
template Item1455cd0* HookedVector139b460<Item1455cd0>::_Emplace_reallocate<>(Item1455cd0* const);  // seen at 0x1450ad0

// The items a container keeps in place are destroyed one by one, not compared here. The code around 0x1405a77 and 0x1456bb0 runs this
// step after the vector has grown.
template void ItemRow<Item1403f10>::DestroyItems();  // seen at 0x13fc890
template void ItemRow<Item1455cd0>::DestroyItems();  // seen at 0x1453c30
