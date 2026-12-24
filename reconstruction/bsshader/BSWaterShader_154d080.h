// Source exposure: mixed (names from community headers, the CrashLogger PDB and the image's run-time type information; the pinned image listing).
// Code origin: original; the listing, the CrashLogger names and community declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSWaterShader: CRASHLOGGER_PDB(59818@2026.10.24) EXE_RTTI
// BSShader, NiBoneMatrixSetterI, BSReloadShaderI: GUESS(low); layout of the base the constructor writes; field names invented for the measured offsets
// BSShader::SetupTechnique, RestoreTechnique, SetupMaterial, RestoreMaterial, SetupGeometry, RestoreGeometry, GetTechniqueName, ReloadShaders, BSRenderPass, BSShaderMaterial, a_buffer, a_bufferSize, a_clear, a_currentPass, a_flags, a_material, a_renderFlags, a_technique, a_techniqueID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSWaterShader::unk90, BSWaterShader::technique: GUESS(low)
// BSShader::ctor (external, takes the shader name): GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../gamebryo/nimain/NiRefObject.h"

class BSRenderPass;
class BSShaderMaterial;
class BSWaterShader;
extern const char g_BSWaterShaderName[];
extern BSWaterShader* g_BSWaterShaderInstance;

class NiBoneMatrixSetterI
{
public:
    virtual ~NiBoneMatrixSetterI() = default;
};

class BSReloadShaderI
{
public:
    virtual ~BSReloadShaderI() = default;
};

class BSShader : public NiRefObject, public NiBoneMatrixSetterI, public BSReloadShaderI
{
public:
    explicit BSShader(const char* a_name);  // external
    virtual ~BSShader();                                                                                       // 00

    virtual bool SetupTechnique(std::uint32_t a_technique) = 0;                                                // 02
    virtual void RestoreTechnique(std::uint32_t a_technique) = 0;                                              // 03
    virtual void SetupMaterial(const BSShaderMaterial* a_material);                                            // 04
    virtual void RestoreMaterial(const BSShaderMaterial* a_material);                                          // 05
    virtual void SetupGeometry(BSRenderPass* a_currentPass, std::uint32_t a_flags) = 0;                        // 06
    virtual void RestoreGeometry(BSRenderPass* a_currentPass, std::uint32_t a_renderFlags) = 0;                // 07
    virtual void GetTechniqueName(std::uint32_t a_techniqueID, char* a_buffer, std::uint32_t a_bufferSize);    // 08
    virtual void ReloadShaders(bool a_clear);                                                                  // 09

    std::uint32_t shaderType;  // 0x20
    std::uint8_t unk24[0x6C];
};
static_assert(offsetof(BSShader, shaderType) == 0x20, "BSShader::shaderType");
static_assert(sizeof(BSShader) == 0x90, "BSShader size");

class BSWaterShader : public BSShader
{
public:
    BSWaterShader();  // compared: 0x154d080

    bool SetupTechnique(std::uint32_t a_technique) override;                                       // 02
    void RestoreTechnique(std::uint32_t a_technique) override;                                     // 03
    void SetupMaterial(const BSShaderMaterial* a_material) override;                               // 04
    void SetupGeometry(BSRenderPass* a_currentPass, std::uint32_t a_flags) override;               // 06
    void RestoreGeometry(BSRenderPass* a_currentPass, std::uint32_t a_renderFlags) override;       // 07; compared: 0x154f480

    std::uint32_t unk90;      // 90
    std::uint32_t technique;  // 94
};
static_assert(offsetof(BSWaterShader, technique) == 0x94, "BSWaterShader::technique");
