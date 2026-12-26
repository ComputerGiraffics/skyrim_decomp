// Source exposure: mixed (this project's unit for 0x1369110; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Id_1389f30, TextView_1389f30, JsonText_1389f30, Sender_1389f30: GUESS(low) STANDIN
// unk00, unk08, a_text, a_length, text, length, state, WriteJson_1389c40, a_id, Send_139acf0, a_kind, a_code, a_unk1, a_unk2, a_completion, SendId_1389f30, a_sender, ViewOf, a_json: GUESS(low)
// InlineText, JsonSub_14081a0, Request139aa40, Unk1397980, Completion1397980, Get: from the included headers, labelled there
#pragma once

#include "FreeFunction_14081a0.h"
#include "ServiceRequest.h"
#include "WebSocketOwner139aa40.h"

#include <cstddef>
#include <cstdint>

// Sixteen bytes that say what is sent.
struct Id_1389f30
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

// A text and its length.
struct TextView_1389f30
{
    TextView_1389f30(const char* a_text, std::size_t a_length) : text(a_text), length(a_length) {}

    const char* text;    // 00
    std::size_t length;  // 08
};

// A text in the form that goes over the wire, with the state of the one that wrote it.
struct JsonText_1389f30
{
    InlineText<char, 0x1000> text;   // 0000
    JsonSub_14081a0          state;  // 1020
};
static_assert(sizeof(JsonText_1389f30) == 0x1070, "JsonText_1389f30 size");

JsonText_1389f30 WriteJson_1389c40(Id_1389f30 a_id);  // callee at 0x1389c40

// The sender of the merged WebSocketSender139ab10, which calls the text it is given a value.
class Sender_1389f30
{
public:
    Request139aa40 Send_139acf0(std::uint16_t a_kind, std::uint16_t a_code, void* a_unk1, TextView_1389f30 a_text, Unk1397980* a_unk2, Completion1397980* a_completion);  // callee at 0x139acf0
};

Request139aa40 SendId_1389f30(Sender_1389f30* a_sender, const Id_1389f30& a_id, void* a_unk1, Unk1397980* a_unk2, Completion1397980* a_completion);  // compared: 0x1389f30
