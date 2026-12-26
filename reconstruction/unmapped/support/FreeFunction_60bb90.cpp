// Source exposure: binary-analysis (pinned image listing only; no community or external headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x60bb90 Function60bb90
// Adapted bodies: none
#include "FreeFunction_60bb90.h"

// Enumerates normal/archived files in the game data directory and passes each formatted path to Visitor_60bb90::Visit_60cfd0.
void Function60bb90(void* a_self)
{
    StaticString260_60bb90 dirBuf;
    Format_1c9390(&dirBuf, g_dirFmt_60bb90, GetGameDataSystem_15999d0()->path454);

    Visitor_60bb90 visitor{ a_self };
    const char* const dir = dirBuf.CStr();
    std::int32_t status = 1;
    FileIter_60bb90 iter(dir);
    if (iter.status24C == 0u) {
        bool done = false;
        do {
            if (done || iter.status24C != 0u) {
                break;
            }
            if (iter.Next_ec0ce0(done) == 0u && !done && (iter.attr08 & 0xA0u) != 0u) {
                char fullPath[260];
                Format_118990(fullPath, sizeof(fullPath), g_fileFmt_60bb90, dir, iter.fileName34);
                status = visitor.Visit_60cfd0(fullPath);
            }
        } while (status == 1);
    }
}
