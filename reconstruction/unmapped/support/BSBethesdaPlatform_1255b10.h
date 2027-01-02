// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; community headers, sibling sources and 2013 map names through the included array header).
// Code origin: written after unmapped/support/BSBethesdaPlatform_1253b60 (0x1253b60), itself after unmapped/support/Obj1253fc0; the array comes from bscore/BSTArray_ce0a20.h.
// SPDX-License-Identifier: CC0-1.0
// BSPlatform, BNetResult, BSUserContent: EXE_RTTI
// BSTArray, BSTArrayHeapAllocator: from bscore/BSTArray_ce0a20.h, labelled there
// BSBethesdaPlatform: EXE_RTTI STANDIN; a partial view up to the last member used
// OnlineClient::AcceptLegalDocument: CRASHLOGGER_PDB(59818@2026.10.24); there it is a member of bnet::Legal
// BSBethesdaPlatform::AcceptLegalDocument: GUESS(low); named after the function it calls
// Function1253b60, Function1255b10, Function12a5150, Function12be910, OnlineClient, ContentClient, ResultCallback, AcceptCallback, ContentCallback: GUESS(low)
// ContentSource: GUESS(low) STANDIN; a partial view
// Slot00 to Slot07, RequestContent, IsReady, GetSource, state, sources, a_index: GUESS(low)
// AccountState12a3ca0: declared and labelled in the included header
// onlineClient, contentClient, enabled, unk08, unk0A, unk40, a_kind, a_document, a_arg: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

#include "../../bscore/BSTArray_ce0a20.h"
#include "Account_12a3ca0.h"

namespace BSPlatform
{
    enum BNetResult : int;
    class BSUserContent;

    // The parameters are those in the type names of the callables passed in.
    using ResultCallback = std::function<void(BNetResult, std::uint64_t)>;
    using AcceptCallback = std::function<void(BNetResult, std::uint64_t, int)>;
    using ContentCallback = std::function<void(BNetResult, std::uint64_t, const BSTArray<BSUserContent, BSTArrayHeapAllocator>&)>;

    class OnlineClient
    {
    public:
        std::uint64_t Function12a5150(int a_kind, ResultCallback a_callback);          // callee at 0x12a5150
        std::uint64_t AcceptLegalDocument(int a_document, AcceptCallback a_callback);  // callee at 0x12a5a10
    };

    // One of the places that user content comes from. Partial view: only the request made here is named. The merged
    // FreeFunction_12bee90.h and FreeFunction_12bfe40.h have the class up to the requests made there.
    class ContentSource
    {
    public:
        virtual void Slot00();                                                             // 00
        virtual void Slot01();                                                             // 01
        virtual void Slot02();                                                             // 02
        virtual void Slot03();                                                             // 03
        virtual void Slot04();                                                             // 04
        virtual void Slot05();                                                             // 05
        virtual void Slot06();                                                             // 06
        virtual void Slot07();                                                             // 07
        virtual std::uint64_t RequestContent(std::uint32_t a_arg, ContentCallback a_callback);  // 08, returns the number of the request
    };

    class ContentClient
    {
    public:
        std::uint64_t Function12be910(std::uint32_t a_arg, ContentCallback a_callback);  // compared: 0x12be910

        // Whether requests can be sent; they cannot without a state.
        bool IsReady() const
        {
            if (state) {
                return state->unk0A;
            }
            return false;
        }

        // The source with this index, null when there is none.
        ContentSource* GetSource(std::uint32_t a_index)
        {
            return a_index < sources.QSize() ? sources[a_index] : nullptr;
        }

        AccountState12a3ca0* state;                                // 00, guess: the state of the account; only the flag at 0A is read
        BSTArray<ContentSource*, BSTArrayHeapAllocator> sources;  // 08
    };
    static_assert(offsetof(ContentClient, sources) == 0x08, "ContentClient::sources offset");

    // Passes requests on to the clients it holds.
    class BSBethesdaPlatform
    {
    public:
        virtual ~BSBethesdaPlatform();  // 00

        std::uint64_t Function1253b60(int a_kind, ResultCallback a_callback);            // compared: 0x1253b60
        std::uint64_t AcceptLegalDocument(int a_document, AcceptCallback a_callback);    // compared: 0x1253e00
        std::uint64_t Function1255b10(std::uint32_t a_arg, ContentCallback a_callback);  // compared: 0x1255b10

        std::uint8_t unk08;            // 08
        bool enabled;                  // 09
        std::uint8_t unk0A[0x2E];      // 0A
        OnlineClient* onlineClient;    // 38
        std::uint8_t unk40[0x88];      // 40
        ContentClient* contentClient;  // C8
    };
    static_assert(offsetof(BSBethesdaPlatform, enabled) == 0x09, "enabled offset");
    static_assert(offsetof(BSBethesdaPlatform, onlineClient) == 0x38, "onlineClient offset");
    static_assert(offsetof(BSBethesdaPlatform, contentClient) == 0xC8, "contentClient offset");
}
