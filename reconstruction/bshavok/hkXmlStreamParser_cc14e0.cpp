// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: hkXmlStreamParser_cc14e0::parseBlock.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141940000_2_o2.cpp:644
// Adapted bodies: hkXmlStreamParser_cc14e0::parseBlock, from src/f4staging/f4blk_141940000_2_o2.cpp (0x141942aa0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// 0xcc14e0 hkXmlStreamParser_cc14e0::parseBlock
// CI hash: 0xcc14e0 ?parseBlock@hkXmlStreamParser_cc14e0@@QEAA?AW4Token@1@XZ
// Labels: hkXmlStreamParser_cc14e0.h.
#include "hkXmlStreamParser_cc14e0.h"

// Reads one tag behind its opening bracket: a slash and a name are an end tag, a name with its attributes is an opening tag,
// or an empty element when a slash follows them. Anything else is an error.
hkXmlStreamParser_cc14e0::Token hkXmlStreamParser_cc14e0::parseBlock()
{
    hkXmlLexAnalyzer_cc14e0::Token tok = m_lex.advance();
    if (tok == hkXmlLexAnalyzer_cc14e0::TOKEN_SLASH) {
        if (m_lex.advance() != hkXmlLexAnalyzer_cc14e0::TOKEN_IDENT) {
            return TOKEN_ERROR;
        }
        AddRange();
        return (m_lex.advance() == hkXmlLexAnalyzer_cc14e0::TOKEN_TAG_END) ? TOKEN_CLOSE : TOKEN_ERROR;
    }
    if (tok != hkXmlLexAnalyzer_cc14e0::TOKEN_IDENT) {
        return TOKEN_ERROR;
    }
    AddRange();
    tok = m_lex.advance();
    while (true) {
        if (tok == hkXmlLexAnalyzer_cc14e0::TOKEN_TAG_END) {
            extractAttributes();
            return TOKEN_OPEN;
        }
        if (tok != hkXmlLexAnalyzer_cc14e0::TOKEN_IDENT) {
            if (tok != hkXmlLexAnalyzer_cc14e0::TOKEN_SLASH) {
                return TOKEN_ERROR;
            }
            hkXmlLexAnalyzer_cc14e0::Token next = m_lex.advance();
            extractAttributes();
            return (next == hkXmlLexAnalyzer_cc14e0::TOKEN_TAG_END) ? TOKEN_EMPTY : TOKEN_ERROR;
        }
        AddRange();
        if (m_lex.advance() != hkXmlLexAnalyzer_cc14e0::TOKEN_EQ || m_lex.advance() != hkXmlLexAnalyzer_cc14e0::TOKEN_STR) {
            return TOKEN_ERROR;
        }
        AddRange();
        tok = m_lex.advance();
    }
}
