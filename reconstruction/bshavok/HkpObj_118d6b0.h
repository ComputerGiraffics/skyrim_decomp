// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// HkpObj_118d6b0, MappedSubresource_118d6b0, DeviceContext_118d6b0: GUESS(low)
// VSSetShader, Draw, Map, Unmap, IASetInputLayout, IASetVertexBuffers, IASetPrimitiveTopology, UpdateSubresource: GUESS(low); the functions of ID3D11DeviceContext that have these slots
// DrawParams_118d6b0, baseVertexIndex, minVertexIndex, numVertices, startIndex, triangleCount, LockIndexRange, BindVertexBuffer, BindIndexBuffer, indexData, vertexFormat, indexFormat, vertexCount, indexCount, unk3C, verticesUploaded, indicesUploaded, indexBufferSize, unk62, draw, uploadState, trianglesPerBatch: GUESS(low)
// vertexData, vertexStride, firstVertex, unk20, unk30, unk6C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct MappedSubresource_118d6b0
{
    std::uint8_t* data;
    std::uint32_t rowPitch;
    std::uint32_t depthPitch;
};

struct DeviceContext_118d6b0
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void VSSetShader(void* shader, void* const* classInstances, std::uint32_t numClassInstances);  // 0B
    virtual void Slot0C();
    virtual void Draw(std::uint32_t vertexCount, std::uint32_t startVertex);  // 0D
    virtual std::int32_t Map(void* resource, std::uint32_t subresource, std::uint32_t mapType, std::uint32_t mapFlags, MappedSubresource_118d6b0* mapped);
    virtual void Unmap(void* resource, std::uint32_t subresource);  // 0F
    virtual void Slot10();
    virtual void IASetInputLayout(void* inputLayout);  // 11
    virtual void IASetVertexBuffers(std::uint32_t startSlot, std::uint32_t numBuffers, void* const* vertexBuffers, const std::uint32_t* strides, const std::uint32_t* offsets);  // 12
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void IASetPrimitiveTopology(std::uint32_t topology);  // 18
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void UpdateSubresource(void* resource, std::uint32_t subresource, const void* box, const void* data, std::uint32_t rowPitch, std::uint32_t depthPitch);  // 30
};

// The numbers of one indexed draw.
struct DrawParams_118d6b0
{
    std::uint32_t baseVertexIndex;  // 00
    std::uint32_t minVertexIndex;   // 04
    std::uint32_t numVertices;      // 08
    std::uint32_t startIndex;       // 0C
    std::uint32_t triangleCount;    // 10
};

struct HkpObj_118d6b0
{
    // Maps a slice of the dynamic buffer for writing and returns the mapped byte pointer.
    std::uint8_t* LockRange(std::uint32_t count, std::uint32_t stride);
    std::uint8_t* LockIndexRange(std::uint32_t count, std::uint32_t size);  // 0x118d610
    void BindVertexBuffer();                                                // 0x1190210
    void BindIndexBuffer();                                                 // 0x11901d0
    void Draw();                                                            // 0x118b790

    std::uint64_t unk00;
    DeviceContext_118d6b0* deviceContext;
    std::uint8_t isLocked;
    std::uint8_t unk11[7];
    const std::uint8_t* vertexData;  // 18, guess: what is copied into the buffer
    const std::uint8_t* indexData;  // 20
    std::uint32_t vertexFormat;     // 28
    std::uint32_t vertexStride;  // 2C
    std::uint32_t indexFormat;  // 30
    std::uint32_t vertexCount;  // 34
    std::uint32_t indexCount;   // 38
    std::uint32_t unk3C;        // 3C
    void* buffer;
    std::uint64_t unk48;
    std::uint32_t bufferSize;
    std::uint32_t indexBufferSize;  // 54
    std::uint32_t unk58;
    std::uint32_t writePos;
    std::uint8_t verticesUploaded;  // 60
    std::uint8_t indicesUploaded;  // 61
    std::uint8_t unk62[2];         // 62
    std::uint32_t lastPos;
    std::uint32_t firstVertex;  // 68
    std::uint32_t unk6C;
    std::uint32_t lastStride;
    DrawParams_118d6b0 draw;          // 74
    std::uint32_t uploadState;        // 88
    std::uint32_t trianglesPerBatch;  // 8C
};
static_assert(offsetof(HkpObj_118d6b0, draw) == 0x74, "draw at 0x74");
static_assert(offsetof(HkpObj_118d6b0, uploadState) == 0x88, "uploadState at 0x88");
static_assert(offsetof(HkpObj_118d6b0, isLocked) == 0x10, "isLocked at 0x10");
static_assert(offsetof(HkpObj_118d6b0, buffer) == 0x40, "buffer at 0x40");
static_assert(offsetof(HkpObj_118d6b0, bufferSize) == 0x50, "bufferSize at 0x50");
static_assert(offsetof(HkpObj_118d6b0, writePos) == 0x5c, "writePos at 0x5c");
static_assert(offsetof(HkpObj_118d6b0, lastStride) == 0x70, "lastStride at 0x70");
static_assert(offsetof(HkpObj_118d6b0, vertexStride) == 0x2C, "vertexStride at 0x2C");
