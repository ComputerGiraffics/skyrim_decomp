// Source exposure: mixed (binary-analysis of the pinned image, CrashLogger PDB names, community headers, names from momusdigital/f4_decomp@ac7151ed, a sibling decompilation, and the locations there that the origin check reports).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Adapted bodies: none known. The origin check reports NiPointer::~NiPointer, NiPointer::operator=, NiRefObject::IncRefCount, NiRefObject::DecRefCount, BSTArray::Clear, BSTArray::Elements as similar to the sibling bodies cited below (CC0-1.0); the draft states it was written from the pinned image listing.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderpplightingproperty.cpp:2424
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectcell_ob1_variant.cpp:133
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c1b240.cpp:29 resembles NiRefObject::IncRefCount (named by the origin check, not opened for this change; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140090000_0_f4.cpp:626 resembles NiRefObject::DecRefCount (named by the origin check, not opened for this change; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140300000_4_o2.cpp:963 resembles NiPointer::~NiPointer (named by the origin check, not opened for this change; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140343840.cpp:56 resembles NiPointer::operator= (named by the origin check, not opened for this change; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1425c0000_6_o2.cpp:437 resembles BSTArray::Clear (named by the origin check, not opened for this change; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140810000_4_o2.cpp:563 resembles BSTArray::Elements (named by the origin check, not opened for this change; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sky, Sky::~Sky, Sky::root, Sky::moonsRoot, Sky::auroraRoot, Sky::auroraModel, Sky::atmosphere, Sky::stars, Sky::sun, Sky::clouds, Sky::masser, Sky::secunda, Sky::precip, Sky::currentReferenceEffect, Sky::lastReferenceEffect, Sky::effectController, Sky::storedCloudTextures, Sky::storedWorldMapCloudTextures, Sky::skyStaticRefData, BSMultiBoundNode, NiNode, Atmosphere, Stars, Sun, Clouds, Moon, Precipitation, ReferenceEffect, SkyEffectController, NiTexture, SkyStaticRefData, NiPointer, NiRefObject: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPointer::_ptr, NiRefObject::DeleteThis, BSTArray, BSTArrayHeapAllocator, BSTArrayBase, BSTArrayHeapAllocator::data, BSTArrayHeapAllocator::capacity, BSTArrayBase::size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Sky::ClearStoredCloudTextures: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSGeometry, TESWeather, Sky::currentWeather, Sky::lastWeather, Sky::mode, Sky::flags, Sky::Mode, kNone, kInterior, kSkyDomeOnly, kFull: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Precipitation::currentPrecip, Precipitation::lastPrecip, Precipitation::lastCubeSize, Precipitation::currentParticleDensity, Precipitation::lastParticleDensity, BGSShaderParticleGeometryData: CRASHLOGGER_PDB(59818@2026.10.24)
// Sky::PerformWeatherStateOp, Sky::WeatherStateOperation, WSO_SAVE, WSO_LOAD, WSO_CLEAR, Sky::SaveGame, Sky::LoadGame, Sky::SetMode, Precipitation::CreatePrecip, Clouds::SetBaseTexturesFromWeather: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sky::UpdateSkyStaticRefs: as in the merged skyrim_shared/sky/Sky_4190c0.h
// Sky::GetFlag, Sky::SetFlag: GUESS(low); as in the merged skyrim_shared/sky/Sky_418f10.h
// Sky::Flags, kKeepStaticRefMatches, Sky::unk58, Sky::unk1C0, Sky::unk1E0, Precipitation::unk08: GUESS(low)
// AuroraModelHandle, SkyStaticRefArray, BSMultiBoundNodeSub, Clear, Elements, Function20c650, VFunc00, VFunc38, Function418580, Function4199A0, Function418E10, IncRefCount, DecRefCount, m_uiRefCount, unk00, unk0C, unk10, unk28, unk30, unkA8, BSTArrayHeapAllocator::Release: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// An object that is shared and deletes itself when its last owner lets go.
class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    // Counts one more owner.
    void IncRefCount()
    {
        // Reference count is incremented atomically across threads.
        _InterlockedIncrement(&m_uiRefCount);
    }

    // Counts one owner less and deletes the object after the last one.
    void DecRefCount()
    {
        // Reference count is decremented atomically across threads.
        const long count = _InterlockedDecrement(&m_uiRefCount);
        if (count == 0)
        {
            DeleteThis();
        }
    }

    long m_uiRefCount;  // 08
    std::uint32_t unk0C;
};

// Holds one count on a shared object.
template <class T>
class NiPointer
{
public:
    // Starts without an object.
    NiPointer() : _ptr(nullptr) {}
    // Lets go of the object.
    ~NiPointer()
    {
        if (_ptr)
        {
            _ptr->DecRefCount();
        }
    }

    // Takes another object and lets go of the old one.
    NiPointer& operator=(T* a_object)
    {
        if (_ptr != a_object)
        {
            if (a_object)
            {
                a_object->IncRefCount();
            }
            T* old = _ptr;
            _ptr = a_object;
            if (old)
            {
                old->DecRefCount();
            }
        }
        return *this;
    }

    T* _ptr;
};

// The heap block of an array.
class BSTArrayHeapAllocator
{
public:
    ~BSTArrayHeapAllocator();
    void Release();

    void* data;              // 00
    std::uint32_t capacity;  // 08
};

// The number of elements of an array.
class BSTArrayBase
{
public:
    ~BSTArrayBase();

    std::uint32_t size;  // 00
};

// The engine's growing array.
template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    ~BSTArray();

    // Destroys the elements and gives the block back.
    void Clear()
    {
        if (data)
        {
            if (size)
            {
                T* elems = static_cast<T*>(data);
                std::size_t n = size;
                do
                {
                    elems->~T();
                    ++elems;
                } while (--n);
            }
            Release();
            size = 0;
        }
    }

    // The first element.
    T* Elements() { return static_cast<T*>(data); }
};

// The placed statics that belong to the sky.
class SkyStaticRefArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    // Gives the block back; the elements need no destruction.
    ~SkyStaticRefArray()
    {
        if (data)
        {
            Release();
            size = 0;
        }
    }
};

class BSMultiBoundNode;

// The object that a multi-bound node reports to. Partial view: only its last slot is used.
class BSMultiBoundNodeSub
{
public:
    virtual void VFunc00();
    virtual void VFunc01();
    virtual void VFunc02();
    virtual void VFunc03();
    virtual void VFunc04();
    virtual void VFunc05();
    virtual void VFunc06();
    virtual void VFunc07();
    virtual void VFunc08();
    virtual void VFunc09();
    virtual void VFunc0A();
    virtual void VFunc0B();
    virtual void VFunc0C();
    virtual void VFunc0D();
    virtual void VFunc0E();
    virtual void VFunc0F();
    virtual void VFunc10();
    virtual void VFunc11();
    virtual void VFunc12();
    virtual void VFunc13();
    virtual void VFunc14();
    virtual void VFunc15();
    virtual void VFunc16();
    virtual void VFunc17();
    virtual void VFunc18();
    virtual void VFunc19();
    virtual void VFunc1A();
    virtual void VFunc1B();
    virtual void VFunc1C();
    virtual void VFunc1D();
    virtual void VFunc1E();
    virtual void VFunc1F();
    virtual void VFunc20();
    virtual void VFunc21();
    virtual void VFunc22();
    virtual void VFunc23();
    virtual void VFunc24();
    virtual void VFunc25();
    virtual void VFunc26();
    virtual void VFunc27();
    virtual void VFunc28();
    virtual void VFunc29();
    virtual void VFunc2A();
    virtual void VFunc2B();
    virtual void VFunc2C();
    virtual void VFunc2D();
    virtual void VFunc2E();
    virtual void VFunc2F();
    virtual void VFunc30();
    virtual void VFunc31();
    virtual void VFunc32();
    virtual void VFunc33();
    virtual void VFunc34();
    virtual void VFunc35();
    virtual void VFunc36();
    virtual void VFunc37();
    virtual void VFunc38(BSMultiBoundNode* a_child);  // +0x1C0
};

// A scene node with bounds of its own; the root of the sky is one.
class BSMultiBoundNode : public NiRefObject
{
public:
    std::uint8_t unk10[0x30 - 0x10];
    BSMultiBoundNodeSub* unk30;  // 30
};
static_assert(offsetof(BSMultiBoundNode, unk30) == 0x30, "BSMultiBoundNode unk30 offset");

class BGSLoadGameBuffer;
class BGSSaveGameBuffer;
class BGSShaderParticleGeometryData;
class BSGeometry;
class TESWeather;

// A scene node. Partial view: only the base.
class NiNode : public NiRefObject
{};

// A texture. Partial view: only the base.
class NiTexture : public NiRefObject
{};

// A visual effect on a reference. Partial view: only the base.
class ReferenceEffect : public NiRefObject
{};

// The dome of the sky. Partial view: only the destructor.
class Atmosphere
{
public:
    virtual ~Atmosphere();
};

// The stars of the night sky. Partial view: only the destructor.
class Stars
{
public:
    virtual ~Stars();
};

// The sun and its glare. Partial view: only the destructor.
class Sun
{
public:
    virtual ~Sun();
};

// The cloud layers of the sky. Partial view: the data is left out.
class Clouds
{
public:
    virtual ~Clouds();

    // Gives the cloud layers the textures of a weather.
    void SetBaseTexturesFromWeather(const TESWeather& a_weather);  // callee at 0x40cdc0
};

// One of the two moons. Partial view: only the destructor.
class Moon
{
public:
    virtual ~Moon();
};

// The falling rain or snow of the current weather and of the one it fades from.
class Precipitation
{
public:
    virtual ~Precipitation();

    // Builds the falling rain or snow that the data describes.
    static void CreatePrecip(NiPointer<BSGeometry>& a_precip, const BGSShaderParticleGeometryData& a_data, float& a_cubeSize, float& a_particleDensity);

    std::uint8_t unk08[0x70 - 0x08];
    NiPointer<BSGeometry> currentPrecip;  // 70
    NiPointer<BSGeometry> lastPrecip;     // 78
    float lastCubeSize;                   // 80
    float currentParticleDensity;         // 84
    float lastParticleDensity;            // 88
};
static_assert(offsetof(Precipitation, currentPrecip) == 0x70, "Precipitation currentPrecip offset");

// Controls the reference effects that the weather shows.
class SkyEffectController
{
public:
    ~SkyEffectController();
    void* vftable;  // 00
};

// Keeps the model of the aurora loaded.
struct AuroraModelHandle
{
    static void Function20c650(void* a_ptr) noexcept;
    // Lets go of the model.
    ~AuroraModelHandle()
    {
        Function20c650(unk00);
    }
    void* unk00;
};

// One placed static that belongs to the sky.
struct SkyStaticRefData
{
    std::uint64_t unk00;
};

// The sky over the player: its parts, its weather and its effects.
class Sky
{
public:
    // How much of the sky is drawn.
    enum Mode : std::uint32_t
    {
        kNone = 0,
        kInterior = 1,
        kSkyDomeOnly = 2,
        kFull = 3
    };

    // What to do with the weather state that is kept in memory.
    enum WeatherStateOperation
    {
        WSO_SAVE = 0,
        WSO_LOAD = 1,
        WSO_CLEAR = 2
    };

    // Bits of the member flags.
    enum Flags : std::uint32_t
    {
        // An update of the placed statics keeps the stored answer to which weathers show them, instead of searching the weathers again.
        kKeepStaticRefMatches = 1 << 22
    };

    // Tells whether a flag is set.
    bool GetFlag(Flags a_flag) const { return (flags & a_flag) != 0; }

    // Sets or clears a flag.
    void SetFlag(Flags a_flag, bool a_set)
    {
        if (a_set) {
            flags |= a_flag;
        } else {
            flags &= ~a_flag;
        }
    }

    virtual ~Sky();                   // compared: 0x411280
    void ClearStoredCloudTextures();  // 0x4187b0, compared in Sky_4187b0.cpp
    void PerformWeatherStateOp(WeatherStateOperation a_operation);  // 0x410900, compared in Sky_410900.cpp
    void SetMode(Mode a_mode);                                      // callee at 0x411660
    void SaveGame(BGSSaveGameBuffer* a_buffer);                     // callee at 0x417b70
    void LoadGame(BGSLoadGameBuffer* a_buffer);                     // callee at 0x417da0
    void UpdateSkyStaticRefs();                                     // callee at 0x4190c0
    void Function418580();
    void Function4199A0();                                          // 0x4199a0, compared in Sky_410900.cpp
    void Function418E10(bool a_arg);

    NiPointer<BSMultiBoundNode> root;                         // 008
    NiPointer<NiNode> moonsRoot;                              // 010
    NiPointer<NiNode> auroraRoot;                             // 018
    AuroraModelHandle auroraModel;                            // 020
    std::uint8_t unk28[0x48 - 0x28];
    TESWeather* currentWeather;                               // 048
    TESWeather* lastWeather;                                  // 050
    std::uint8_t unk58[0x70 - 0x58];
    Atmosphere* atmosphere;                                   // 070
    Stars* stars;                                             // 078
    Sun* sun;                                                 // 080
    Clouds* clouds;                                           // 088
    Moon* masser;                                             // 090
    Moon* secunda;                                            // 098
    Precipitation* precip;                                    // 0A0
    std::uint8_t unkA8[0x1BC - 0xA8];
    Mode mode;                                                // 1BC
    std::uint8_t unk1C0[0x1DC - 0x1C0];
    std::uint32_t flags;                                      // 1DC
    std::uint8_t unk1E0[0x268 - 0x1E0];
    NiPointer<ReferenceEffect> currentReferenceEffect;        // 268
    NiPointer<ReferenceEffect> lastReferenceEffect;           // 270
    SkyEffectController effectController;                     // 278
    BSTArray<NiPointer<NiTexture>> storedCloudTextures;       // 280
    BSTArray<NiPointer<NiTexture>> storedWorldMapCloudTextures; // 298
    SkyStaticRefArray skyStaticRefData;                       // 2B0
};
static_assert(sizeof(Sky) == 0x2C8, "Sky size");
static_assert(offsetof(Sky, precip) == 0xA0, "Sky precip offset");
static_assert(offsetof(Sky, mode) == 0x1BC, "Sky mode offset");
static_assert(offsetof(Sky, flags) == 0x1DC, "Sky flags offset");
static_assert(offsetof(Sky, skyStaticRefData) == 0x2B0, "Sky skyStaticRefData offset");
