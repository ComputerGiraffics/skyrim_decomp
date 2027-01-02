// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling momusdigital/f4_decomp@ac7151ed; community headers, CrashLogger and 2013 map names, FO4 PDB hints and the New Vegas sibling momusdigital/fnv_decomp@2b07cb3e through the included headers).
// Code origin: the walk adapted from the sibling decompilation, the write of a message original with the included declarations and storage helpers.
// SPDX-License-Identifier: CC0-1.0
// 0x14c37e0 BSScript::Internal::Function14c37e0
// Adapted bodies: Function14c37e0 from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142750000_1_o2.cpp:106 (the walk from begin to end that stops at the first failed write; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142730000_0_o2.cpp:243 writes one message in the same order, as a function of its own (read for comparison; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "FreeFunction_14c37e0.h"

#include "bsscript/CodeTasklet_14d4c10.h"
#include "bsscript/VirtualMachine_14c1780.h"

namespace BSScript
{
    namespace Internal
    {
        // Writes the message type, stack ID and optional call query.
        inline bool WriteFunctor_14c1780::operator()(const FunctionMessage& a_message) const
        {
            using BSStorageDefs::ErrorCode;
            BSStorage* const storage = pStorage;
            IVMSaveLoadInterface* const context = pInterface;
            bool success = storage->WriteValue(static_cast<std::uint8_t>(a_message.type)) == ErrorCode::kNone &&
                           storage->WriteValue(a_message.stack->stackID) == ErrorCode::kNone;
            const bool hasQuery = a_message.funcQuery != nullptr;
            success = success && storage->WriteValue(hasQuery) == ErrorCode::kNone;
            if (hasQuery && success) {
                success = a_message.funcQuery->WriteQuery(*storage, *context);
            }
            return success;
        }

        // Writes queued messages in order, preserving a failure from the preceding queue.
        BSContainer::ForEachResult Function14c37e0(BSTArray<FunctionMessage>* a_queue, WriteFunctor_14c1780* a_functor)
        {
            auto result = BSContainer::ForEachResult::kContinue;
            for (auto message = a_queue->begin(), last = a_queue->end(); message != last; ++message) {
                a_functor->bSuccess = a_functor->bSuccess && (*a_functor)(*message);
                result = a_functor->bSuccess ? BSContainer::ForEachResult::kContinue : BSContainer::ForEachResult::kStop;
                if (result != BSContainer::ForEachResult::kContinue) {
                    break;
                }
            }
            return result;
        }
    }
}
