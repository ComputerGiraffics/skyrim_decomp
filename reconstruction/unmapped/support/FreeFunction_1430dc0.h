// Source exposure: mixed (the pinned image listing; through the included headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing; the constructor of the text follows the one of CodeText12abdc0.cpp.
// SPDX-License-Identifier: CC0-1.0
// Function1430dc0, DeleteDocumentsRequest_13a41f0, a_source, a_format, a_callback, a_request, memory, request: GUESS(low)
// CodeText1430dc0, text, a_code: GUESS(low) STANDIN; the same object as CodeText12abdc0 in CodeText12abdc0.h, which keeps its text in the class of ServiceRequest.h, not in the one that the request takes
// Function1318050: from FreeFunction_1318050.h, labelled there
// QueryRequest14242a0, Source14242a0, Parameter14242a0, InlineText14242a0, Append, RequestCallback, Reply14241f0: from QueryRequest14242a0.h, labelled there
// bnet::UniquePtr: from UniquePtr.h, labelled there
#pragma once

#include <cstdint>

#include "FreeFunction_1318050.h"
#include "QueryRequest14242a0.h"
#include "UniquePtr.h"

// The label of a code, kept as text.
class CodeText1430dc0
{
public:
    // Copies the label for a_code into the text.
    explicit CodeText1430dc0(std::int32_t a_code) :
        text(Function1318050(a_code))
    {
    }

    Parameter14242a0 text;  // 00
};
static_assert(sizeof(CodeText1430dc0) == 0x40, "CodeText1430dc0 size");

// Destroys a request and frees it. DocumentsOperation13a4ac0_13a47b0.h declares it for a view of the same request on other bases.
void DeleteDocumentsRequest_13a41f0(QueryRequest14242a0* a_request);  // address taken: 0x13a41f0

// Makes the request that DocumentsOperation13a4ac0_13a47b0.h asks for documents with. The number goes along as a text; that it is a format is a guess.
bnet::UniquePtr<QueryRequest14242a0> Function1430dc0(Source14242a0* a_source, const std::int32_t& a_format, RequestCallback<Reply14241f0>&& a_callback);  // compared: 0x1430dc0
