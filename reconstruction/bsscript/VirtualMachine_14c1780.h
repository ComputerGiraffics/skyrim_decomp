// Source exposure: mixed (names and declarations from the Fallout 4 sibling momusdigital/f4_decomp@ac7151ed; bsscript/VirtualMachine_14b0e40.h and bscore/BSStorage.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation, with main's classes and the places of the pinned image listing.
// BSStorage, BSStorageDefs, ErrorCode, WriteValue, kNone: from bscore/BSStorage.h, labelled there
// Function14c37e0: from unmapped/support/FreeFunction_14c37e0.h, labelled there
// WriteFunctor_14c1780::operator(), a_message, Function14c39f0, kText_1b2b500, a_queue, a_functor, Internal: GUESS(low); names chosen here
// WriteFunctor_14c1780, pStorage, pInterface, bSuccess, functor: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); names from the file named in the .cpp, the address added here
// BSScript, VirtualMachine, IVMSaveLoadInterface, funcMsgQueue, overflowFuncMsgs, uiWaitingFunctionMessages, FunctionMessage, FormatAndPostMessage, Severity, kError: from bsscript/VirtualMachine_14b0e40.h and its includes; BSTCommonLLMessageQueue: from bsscript/BSTHashMap_14b0e40.h; labelled there
#pragma once

#include "bscore/BSStorage.h"
#include "bsscript/VirtualMachine_14b0e40.h"
#include "unmapped/support/FreeFunction_14c37e0.h"

extern const char kText_1b2b500[];  // text at 0x1b2b500

namespace BSScript
{
    namespace Internal
    {
        // What the two message queues get to write themselves with.
        struct WriteFunctor_14c1780
        {
            bool operator()(const FunctionMessage& a_message) const;

            BSStorage* pStorage;                 // 00
            IVMSaveLoadInterface* pInterface;    // 08
            bool bSuccess;                       // 10, cleared when a write fails
        };
        static_assert(sizeof(WriteFunctor_14c1780) == 0x18, "WriteFunctor_14c1780 size");

        void Function14c39f0(BSTCommonLLMessageQueue<FunctionMessage>* a_queue, WriteFunctor_14c1780* a_functor);  // callee at 0x14c39f0, declared only
    }
}
