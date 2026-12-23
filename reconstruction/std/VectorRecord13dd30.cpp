// Source exposure: binary-analysis (the pinned image listing).
// Template from the compiler's standard headers; the source is our own instantiation.
// Code origin: explicit instantiation of standard templates over a stand-in element; the element follows the merged unmapped/support/FreeFunction_13bda0.h.
// SPDX-License-Identifier: CC0-1.0
// 0x13dd30 std::_Uninitialized_move_unchecked
// 0x13e620 std::_Uninitialized_move_unchecked1
// CI hash: 0x13dd30 ??$_Uninitialized_move_unchecked@PEAUVectorRecord13dd30@@PEAU1@@std@@YAPEAUVectorRecord13dd30@@QEAU1@00@Z
// CI hash: 0x13e620 ??$_Uninitialized_move_unchecked1@PEAUVectorRecord13dd30@@PEAU1@@std@@YAPEAUVectorRecord13dd30@@PEAU1@QEAU1@1U_General_ptr_iterator_tag@0@@Z
// Adapted bodies: none
#include "VectorRecord13dd30.h"

// Each moves a range of records into raw storage and returns the new end. The first chooses the way to move, the second is the general loop.
template VectorRecord13dd30* std::_Uninitialized_move_unchecked(
    VectorRecord13dd30* const, VectorRecord13dd30* const, VectorRecord13dd30* const);

template VectorRecord13dd30* std::_Uninitialized_move_unchecked1(
    VectorRecord13dd30*, VectorRecord13dd30* const, VectorRecord13dd30* const, std::_General_ptr_iterator_tag);

// Not compared here: the image has this forwarder at 0x13afe0 (compared in unmapped/support/Obj13afe0.cpp). It is the caller that
// makes the library's _Destroy_range a function of its own in this file, as it is in the image at 0x13c6e0.
void Obj13dd30::Function13afe0(VectorRecord13dd30* a_first, VectorRecord13dd30* a_last)
{
    std::_Destroy_range(a_first, a_last);
}
