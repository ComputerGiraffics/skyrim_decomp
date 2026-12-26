// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xcc7630 MeshExtractor_cc7630::AppendPositions
// Adapted bodies: none
#include "MeshExtractor_cc7630.h"

// Appends all vertex position vectors from the mesh buffer to the output array.
void MeshExtractor_cc7630::AppendPositions(VecArray_cc7630& a_out) const
{
    MeshData_cc7630* const data = meshData;
    if (data == nullptr) {
        return;
    }

    const VertexElem_cc7630* found = nullptr;
    std::int32_t seen = 0;
    for (std::int32_t i = 0; i < data->numElements; ++i) {
        if (data->elements[i].usage == 1) {
            if (seen == 0) {
                found = &data->elements[i];
                break;
            }
            ++seen;
        }
    }

    const std::int32_t numVerts = data->numVerts;
    if (found != nullptr && numVerts > 0) {
        const std::uint8_t* src = LockVertexData_cc7630(data, found);
        const std::int32_t oldSize = a_out.size;
        const std::uint32_t stride = found->stride;
        a_out.SetSize(oldSize + numVerts);
        for (std::int32_t i = 0; i < numVerts; ++i) {
            a_out.data[oldSize + i].value = reinterpret_cast<const Vec16_cc7630*>(src)->value;
            src += stride;
        }
    }
}
