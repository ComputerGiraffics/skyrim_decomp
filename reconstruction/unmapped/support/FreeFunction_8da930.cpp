// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x8da930 Function8da930
// Adapted bodies: none.
#include "FreeFunction_8da930.h"

// Loads a pathing smart pointer via PathingStream_8da930 and an array of uint32 values from a_buf into a_self.
void Function8da930(Holder_8da930* a_self, LoadBuffer_8da930* a_buf)
{
    {
        PathingStream_8da930 stream(a_buf);
        PathingPtr_8da930    loaded;
        static_cast<StreamBase_8da930&>(stream).ReadPtr(loaded);
        const PathingPtr_8da930 copy(loaded.ptr);
        a_self->ptr00 = copy.ptr;
    }
    const std::uint32_t count = LoadVariable_637e10(a_buf);
    a_self->array08.Resize(count);
    for (std::uint32_t i = 0; i < count; ++i) {
        LoadDataEndian_637e70(a_buf, &a_self->array08.data[i], sizeof(std::uint32_t), sizeof(std::uint32_t));
    }
}
