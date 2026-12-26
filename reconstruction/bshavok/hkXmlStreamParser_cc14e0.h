// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: hkXmlStreamParser_cc14e0::parseBlock.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141940000_2_o2.cpp:644
// Adapted bodies: hkXmlStreamParser_cc14e0::parseBlock, from src/f4staging/f4blk_141940000_2_o2.cpp (0x141942aa0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// parseBlock, extractAttributes, advance, m_lex, Token, TOKEN_OPEN, TOKEN_EMPTY, TOKEN_CLOSE, TOKEN_ERROR, TOKEN_SLASH, TOKEN_IDENT, TOKEN_EQ, TOKEN_STR, tok: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TOKEN_TAG_END, AddRange, unk00, next: GUESS(low)
// hkXmlStreamParser_cc14e0: STANDIN GUESS(low); partial view of hkXmlStreamParser, because the merged view behind AddRange (bshavok/hkXmlStreamParsercc1470.h) gives the lexer no type
// hkXmlLexAnalyzer_cc14e0: STANDIN GUESS(low); partial view of the lexer, because the merged Objcc7a10::Functioncc7a10 (unmapped/support/Objcc7a10.h) is declared without the token it returns
#pragma once

#include <cstdint>

// The lexer inside the parser, seen through its one step.
struct hkXmlLexAnalyzer_cc14e0
{
    enum Token
    {
        TOKEN_TAG_END = 6,  // guess, from the use: the bracket that closes a tag
        TOKEN_IDENT = 8,
        TOKEN_EQ = 9,
        TOKEN_STR = 0xa,
        TOKEN_SLASH = 0xb,
    };

    // Reads the next token.
    // Main has the function at 0xcc7a10 declared to return nothing; this caller reads the token it returns.
    Token advance();  // callee at 0xcc7a10, declared only
};

// The parser, seen through its lexer.
struct hkXmlStreamParser_cc14e0
{
    enum Token
    {
        TOKEN_OPEN = 1,
        TOKEN_EMPTY = 2,
        TOKEN_CLOSE = 3,
        TOKEN_ERROR = 6,
    };

    // Reads one tag behind its opening bracket: a slash and a name are an end tag, a name with its attributes is an opening tag,
    // or an empty element when a slash follows them. Anything else is an error.
    Token parseBlock();         // compared: 0xcc14e0
    void  AddRange();           // callee at 0xcc1470, declared only; keeps the place of the token in the text
    void  extractAttributes();  // callee at 0xcc16a0, declared only

    std::uint64_t           unk00[9];  // 00
    hkXmlLexAnalyzer_cc14e0 m_lex;     // 48
};
