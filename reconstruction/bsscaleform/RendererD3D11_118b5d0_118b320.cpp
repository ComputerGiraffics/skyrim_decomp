// Source exposure: mixed (the pinned image listing; the CrashLogger PDB name cited below).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x118b320 RendererD3D11_118b5d0::DrawIndexedTriList
// CI hash: 0x118b320 ?DrawIndexedTriList@RendererD3D11_118b5d0@@QEAAXIIIII@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// Adapted bodies: none
// BSEffectShaderProperty::CanMerge: CRASHLOGGER_PDB(59818@2026.10.24); its name for this address, not used here because the body draws through the renderer
#include "RendererD3D11_118b5d0_118b320.h"

#include <cstring>

namespace
{
    constexpr std::uint32_t kFormatR16Uint = 0x39;  // the number of DXGI_FORMAT_R16_UINT
    constexpr std::uint32_t kSmallBatch = 32;      // fewer vertices than this are always copied in parts
    // Kinds of fills and of vertices that take a shader of their own; what they stand for is not known.
    constexpr std::int32_t  kFillMode3 = 3;
    constexpr std::int32_t  kFillSubMode3 = 3;
    constexpr std::uint32_t kVertexFormat3 = 3;
    constexpr std::uint32_t kVertexFormat4 = 4;

    // How far an upload got: failed, all of it, or one of the two left to be copied in parts when drawing (guess).
    enum UploadState : std::uint32_t
    {
        kUploadFailed = 0,
        kUploaded = 1,
        kIndicesInParts = 2,
        kVerticesInParts = 3
    };

    // Sets the layout of the vertices, unless it is set already.
    inline void SetInputLayout(RendererD3D11_118b5d0& a_renderer, std::uint32_t a_layout)
    {
        if (a_renderer.inputLayout != a_layout) {
            a_renderer.inputLayout = a_layout;
            a_renderer.context->IASetInputLayout(a_renderer.inputLayouts[a_layout]);
        }
    }

    // Copies vertices and indices into the dynamic buffers where they fit, and tells how far it got.
    inline UploadState Upload(HkpObj_118d6b0& a_buffers)
    {
        if (a_buffers.vertexCount < kSmallBatch) {
            a_buffers.trianglesPerBatch = a_buffers.bufferSize / (3 * a_buffers.vertexStride);
            return kVerticesInParts;
        }
        if (!a_buffers.verticesUploaded) {
            if (a_buffers.vertexStride * a_buffers.vertexCount > a_buffers.bufferSize) {
                a_buffers.trianglesPerBatch = a_buffers.bufferSize / (3 * a_buffers.vertexStride);
                return kVerticesInParts;
            }
            std::uint8_t* const target = a_buffers.LockRange(a_buffers.vertexCount, a_buffers.vertexStride);
            if (!target) {
                return kUploadFailed;
            }
            std::memcpy(target, a_buffers.vertexData, a_buffers.vertexStride * a_buffers.vertexCount);
            a_buffers.BindVertexBuffer();
            a_buffers.verticesUploaded = 1;
        }
        if (!a_buffers.indicesUploaded) {
            const std::uint32_t indexSize = a_buffers.indexFormat == kFormatR16Uint ? 2 : 4;
            if (a_buffers.indexCount * indexSize > a_buffers.indexBufferSize) {
                a_buffers.trianglesPerBatch = a_buffers.indexBufferSize / (3 * indexSize);
                return kIndicesInParts;
            }
            std::uint8_t* const target = a_buffers.LockIndexRange(a_buffers.indexCount, indexSize);
            if (!target) {
                return kUploadFailed;
            }
            std::memcpy(target, a_buffers.indexData, a_buffers.indexCount * indexSize);
            a_buffers.BindIndexBuffer();
            a_buffers.indicesUploaded = 1;
        }
        return kUploaded;
    }

    // Notes what is to be drawn and uploads it. False when the buffers are locked or cannot be filled; the second is noted in them.
    inline bool PrepareDraw(HkpObj_118d6b0& a_buffers, const DrawParams_118d6b0& a_params, UploadState& a_state)
    {
        if (a_buffers.isLocked) {
            return false;
        }
        a_buffers.draw = a_params;
        a_state = Upload(a_buffers);
        if (a_state == kUploadFailed) {
            a_buffers.uploadState = kUploadFailed;
            return false;
        }
        return true;
    }
}

// Sets layout and shaders for the fill style, then uploads the buffers and draws the triangles.
void RendererD3D11_118b5d0::DrawIndexedTriList(std::uint32_t a_baseVertexIndex, std::uint32_t a_minVertexIndex,
    std::uint32_t a_numVertices, std::uint32_t a_startIndex, std::uint32_t a_triangleCount)
{
    if (!enabled || !vertices.vertexData || !vertices.indexData || !vertices.indexFormat) {
        return;
    }
    if (fillStyle.mode == kFillMode3) {
        if (vertices.vertexFormat == kVertexFormat3) {
            SetInputLayout(*this, kLayout_3);
            SetVertexShader(kShader_3);
        } else if (vertices.vertexFormat == kVertexFormat4) {
            SetInputLayout(*this, kLayout_4);
            if (fillStyle.subMode != kFillSubMode3) {
                SetVertexShader(kShader_4);
            } else {
                SetVertexShader(kShader_5);
            }
        }
    } else {
        SetInputLayout(*this, kLayout_1);
        SetVertexShader(kShader_1);
    }
    fillStyle.Apply(this);
    Function11884f0(this, &unk51C);
    UpdateConstants();

    const DrawParams_118d6b0 params = { a_baseVertexIndex, a_minVertexIndex, a_numVertices, a_startIndex, a_triangleCount };
    UploadState              state;
    if (PrepareDraw(vertices, params, state)) {
        vertices.uploadState = state;
        vertices.Draw();
        triangleCount += a_triangleCount;
        ++drawCount;
    }
}
