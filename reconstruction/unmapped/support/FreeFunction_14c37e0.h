// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling momusdigital/f4_decomp@ac7151ed; community headers, CrashLogger and 2013 map names, FO4 PDB hints and the New Vegas sibling momusdigital/fnv_decomp@2b07cb3e through the included headers).
// Code origin: original declaration, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function14c37e0: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); name chosen here, the walk adapted from the file named in the .cpp; whether it was a member of the array is open
// a_queue, a_functor, storage, context, success, hasQuery, result, message, last: GUESS(low)
// WriteFunctor_14c1780, pStorage, pInterface, bSuccess, a_message: from bsscript/VirtualMachine_14c1780.h; WriteQuery: from bsscript/CodeTasklet_14d4c10.h; labelled there
// FunctionMessage, type, stack, funcQuery, IVMSaveLoadInterface: from bsscript/VirtualMachine_14b0e40.h; stackID: from bsscript/ObjectTypeInfo_1492e00.h; labelled there
// BSTArray, begin, end: from bsscript/BSTHashMap_14b0e40.h; BSContainer, ForEachResult, kStop, kContinue: from bscore/ForEachResult.h; labelled there
// BSStorage, BSStorageDefs, ErrorCode, WriteValue, kNone: from bscore/BSStorage.h, labelled there
#pragma once

#include "bscore/ForEachResult.h"
#include "bsscript/VirtualMachine_14b0e40.h"

namespace BSScript
{
    namespace Internal
    {
        struct WriteFunctor_14c1780;

        // Stops at the first failed write. An empty queue returns kContinue.
        BSContainer::ForEachResult Function14c37e0(BSTArray<FunctionMessage>* a_queue, WriteFunctor_14c1780* a_functor);  // compared: 0x14c37e0
    }
}
