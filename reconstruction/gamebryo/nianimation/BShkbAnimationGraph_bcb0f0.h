// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BShkbAnimationGraph, hkbCharacter, hkbGeneratorOutput: EXE_RTTI
// BShkbAnimationGraph::characterInstance, BShkbAnimationGraph::boneNodes, BShkbAnimationGraph::generatorOutputs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BShkbAnimationGraph::Functionbcb0f0, BShkbAnimationGraph::Functionbcae00, BShkbAnimationGraph::Functionbcbf70, BShkbAnimationGraph::Functionbcc7e0, BShkbAnimationGraph::boneCount, hkbCharacter::Functionad7d00, BoneTarget, BoneTarget::Functionbdfa20, OutputHeader, OutputHeader::weight, hkbGeneratorOutput::header, BoneNodeList, request, output, bones, count, unknown00, unknown08, unk00, unk3C, unk178, tail242: GUESS(low)
// OutputHeader::unk14, OutputHeader::unk16: GUESS(low); unk14 is where the output transform lies, counted in bytes from the start of the header
#pragma once

#include <cstddef>
#include <cstdint>

struct OutputHeader
{
    std::uint8_t unk00[0x14];
    // 14
    std::int16_t unk14;
    std::uint8_t unk16[0x22];
    // 38
    float weight;
    std::uint32_t unk3C;
};
static_assert(offsetof(OutputHeader, unk14) == 0x14, "OutputHeader::unk14 offset");
static_assert(offsetof(OutputHeader, unk16) == 0x16, "OutputHeader::unk16 offset");
static_assert(offsetof(OutputHeader, weight) == 0x38, "OutputHeader::weight offset");

struct hkbGeneratorOutput
{
    // 00
    OutputHeader* header;
};

// The bone node array of the graph (a BSTArray in the community declarations).
struct BoneNodeList
{
    std::uint8_t unk00[0x18];
};

class BoneTarget
{
public:
    void Functionbdfa20(BoneNodeList* bones, std::uint32_t count);
};

class hkbCharacter
{
public:
    BoneTarget* Functionad7d00();

    std::uint8_t unk00[0xA0];
};

class BShkbAnimationGraph
{
public:
    // Optionally resets the first output, then refreshes the bones and, when the graph is not done, maps them.
    void Functionbcb0f0(void* request);  // compared: 0xbcb0f0

    bool Functionbcae00();
    void Functionbcbf70(hkbGeneratorOutput* output);
    void Functionbcc7e0(std::uint16_t count);

    std::uint8_t        unknown00[0xC0];
    // 0C0
    hkbCharacter        characterInstance;
    // 160
    BoneNodeList        boneNodes;
    // 178
    std::uint8_t        unk178[0xA8];
    // 220
    hkbGeneratorOutput* generatorOutputs[0x2];
    // 230
    std::uint8_t        unknown08[0x10];
    // 240
    std::uint16_t       boneCount;
    std::uint8_t        tail242[0xE];
};
static_assert(offsetof(BShkbAnimationGraph, generatorOutputs) == 0x220, "the outputs sit at 0x220");
static_assert(offsetof(BShkbAnimationGraph, boneCount) == 0x240, "the bone count follows the physics world");
static_assert(0x250 == sizeof(BShkbAnimationGraph), "graph size");
