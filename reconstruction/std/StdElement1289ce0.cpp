// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: written from the pinned image listing; explicit instantiations of the compiler's standard header template, as in the merged std/StdVector12896b0; operator new as in the merged unmapped/support/BNETRequester_5f8e60.h.
// Adapted bodies: operator new in the header, from unmapped/support/BNETRequester_5f8e60.h; the compared bodies are the standard container's own member
// 0x1289ce0 std::vector<StdElement1289ce0>::_Reallocate_exactly
// 0x1289e40 std::vector<StdElement1289e40>::_Reallocate_exactly
// 0x12f47a0 std::vector<StdElement12f47a0>::_Reallocate_exactly
// 0x12f4850 std::vector<StdElement12f4850>::_Reallocate_exactly
// 0x12f4900 std::vector<StdElement12f4900>::_Reallocate_exactly
// CI hash: 0x1289ce0 ?_Reallocate_exactly@?$vector@UStdElement1289ce0@@V?$allocator@UStdElement1289ce0@@@std@@@std@@AEAAX_K@Z
// CI hash: 0x1289e40 ?_Reallocate_exactly@?$vector@UStdElement1289e40@@V?$allocator@UStdElement1289e40@@@std@@@std@@AEAAX_K@Z
// CI hash: 0x12f47a0 ?_Reallocate_exactly@?$vector@UStdElement12f47a0@@V?$allocator@UStdElement12f47a0@@@std@@@std@@AEAAX_K@Z
// CI hash: 0x12f4850 ?_Reallocate_exactly@?$vector@UStdElement12f4850@@V?$allocator@UStdElement12f4850@@@std@@@std@@AEAAX_K@Z
// CI hash: 0x12f4900 ?_Reallocate_exactly@?$vector@UStdElement12f4900@@V?$allocator@UStdElement12f4900@@@std@@@std@@AEAAX_K@Z
#include "StdElement1289ce0.h"

// Moves the elements to a new array with room for exactly the given number of them.
template void std::vector<StdElement1289ce0>::_Reallocate_exactly(std::size_t);
template void std::vector<StdElement1289e40>::_Reallocate_exactly(std::size_t);
template void std::vector<StdElement12f47a0>::_Reallocate_exactly(std::size_t);
template void std::vector<StdElement12f4850>::_Reallocate_exactly(std::size_t);
template void std::vector<StdElement12f4900>::_Reallocate_exactly(std::size_t);

// The program also appends to these vectors: its append steps, at 0x1287c10, 0x1287f40, 0x12f2a80, 0x12f2c10 and 0x12f2db0,
// use the same functions to copy the elements and to take over the new array.
template void std::vector<StdElement1289ce0>::push_back(StdElement1289ce0&&);
template void std::vector<StdElement1289e40>::push_back(StdElement1289e40&&);
template void std::vector<StdElement12f47a0>::push_back(StdElement12f47a0&&);
template void std::vector<StdElement12f4850>::push_back(StdElement12f4850&&);
template void std::vector<StdElement12f4900>::push_back(StdElement12f4900&&);
