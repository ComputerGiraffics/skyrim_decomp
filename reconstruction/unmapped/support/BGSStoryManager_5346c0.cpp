// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; BGSStoryManager_5346c0.h and the main headers it names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: BGSStoryManager_5346c0::AddLogEntry.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x5346c0 BGSStoryManager_5346c0::AddLogEntry
// CI hash: 0x5346c0 ?AddLogEntry@BGSStoryManager_5346c0@@QEAAXW4LOG_ENTRY_TYPE@1@PEBUBGSStoryEvent_5346c0@@PEAVBGSStoryManagerTreeForm_5346c0@@PEAVBGSStoryManagerNodeBase_5346c0@@_NMM@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407e0000_e_f4.cpp:103
// Adapted bodies: BGSStoryManager_5346c0::AddLogEntry, from src/f4staging/f4blk_1407e0000_e_f4.cpp (0x1407eebe0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "BGSStoryManager_5346c0.h"

namespace
{
// Turns days into hours.
// kHour: GUESS(low)
constexpr float kHour = 24.0f;
}

// Writes one line about what the story manager did with an event, indented by the depth of the node.
// NOTE: original reads the event text into a buffer for the timed out and finished lines and does not use it.
void BGSStoryManager_5346c0::AddLogEntry(LOG_ENTRY_TYPE aeType, const BGSStoryEvent_5346c0* apEvent, BGSStoryManagerTreeForm_5346c0* apForm,
                                         BGSStoryManagerNodeBase_5346c0* apParentForm, bool abConsumedEvent, float afTimePassed, float afTimeUntilReset)
{
    if (!g_flag2_5346c0 || !apEvent || (g_value_20b3b28 != -1 && static_cast<std::uint32_t>(g_value_20b3b28) != apEvent->eventIndex)) {
        return;
    }
    char cbuf[1024];
    cbuf[0] = 0;
    char cparentDashes[260];
    std::uint32_t depth = 0;
    for (BGSStoryManagerNodeBase_5346c0* parent = apParentForm; parent; parent = parent->pParent) {
        ++depth;
    }
    for (std::uint32_t i = 0; i < depth; ++i) {
        cparentDashes[i] = '-';
    }
    cparentDashes[depth] = 0;
    switch (aeType) {
    case StartEvent: {
        char peventbuf[1024];
        std::uint32_t eventIndex = apEvent->eventIndex;
        ValueEntry5331e0* eventData = reinterpret_cast<Unk5331e0*>(BGSStoryEventManager::GetSingleton())->Function5331e0(eventIndex);
        Function533630(BGSStoryEventManager::GetSingleton(), peventbuf, sizeof(peventbuf), const_cast<BGSStoryEvent_5346c0*>(apEvent));
        std::uint32_t eventID = apEvent->eventID;
        Unlock118990::Function118990(cbuf, sizeof(cbuf), "Started processing event %08X: %s - %s\r\n", eventID, reinterpret_cast<Owner532f30*>(eventData)->Function532f30(), peventbuf);
        break;
    }
    case TimedOutEvent: {
        char peventbuf[1024];
        Function533630(BGSStoryEventManager::GetSingleton(), peventbuf, sizeof(peventbuf), const_cast<BGSStoryEvent_5346c0*>(apEvent));
        Unlock118990::Function118990(cbuf, sizeof(cbuf), "Timed out processing event\r\n");
        break;
    }
    case FinishedEvent: {
        char peventbuf[1024];
        Function533630(BGSStoryEventManager::GetSingleton(), peventbuf, sizeof(peventbuf), const_cast<BGSStoryEvent_5346c0*>(apEvent));
        Unlock118990::Function118990(cbuf, sizeof(cbuf), "Finished process event.\r\n");
        break;
    }
    case NodePassed: {
        Unlock118990::Function118990(cbuf, sizeof(cbuf), "%sNode '%s' passed\r\n", cparentDashes, apForm->GetFormEditorID());
        break;
    }
    case NodeFailed: {
        Unlock118990::Function118990(cbuf, sizeof(cbuf), "%sNode '%s' failed conditions\r\n", cparentDashes, apForm->GetFormEditorID());
        break;
    }
    case WaitingForReset: {
        Unlock118990::Function118990(cbuf, sizeof(cbuf), "%sQuest '%s' under Node '%s' waiting for reset (%4.2f/%4.2f hours)\r\n", cparentDashes, apForm->GetFormEditorID(), apParentForm->GetFormEditorID(), afTimePassed * kHour, afTimeUntilReset * kHour);
        break;
    }
    case RunOnce: {
        Unlock118990::Function118990(cbuf, sizeof(cbuf), "%sQuest '%s' under Node '%s' has already been run and cannot be run again.\r\n", cparentDashes, apForm->GetFormEditorID(), apParentForm->GetFormEditorID());
        break;
    }
    case MaxQuests: {
        Unlock118990::Function118990(cbuf, sizeof(cbuf), "%sNode '%s' has reached its maximum number of running quests\r\n", cparentDashes, apForm->GetFormEditorID());
        break;
    }
    case QuestPassed: {
        Unlock118990::Function118990(cbuf, sizeof(cbuf), "%sQuest '%s' passed %s\r\n", cparentDashes, apForm->GetFormEditorID(), abConsumedEvent ? "(ate event)" : "(shared event)");
        break;
    }
    case QuestFailed: {
        Unlock118990::Function118990(cbuf, sizeof(cbuf), "%sQuest '%s' failed conditions\r\n", cparentDashes, apForm->GetFormEditorID());
        break;
    }
    case UnfilledAliases: {
        Unlock118990::Function118990(cbuf, sizeof(cbuf), "%sQuest '%s' failed to fill aliases\r\n", cparentDashes, apForm->GetFormEditorID());
        break;
    }
    case TimedOutAliases: {
        Unlock118990::Function118990(cbuf, sizeof(cbuf), "%sQuest '%s' timed out filling aliases\r\n", cparentDashes, apForm->GetFormEditorID());
        break;
    }
    }
    if (std::strlen(cbuf)) {
        if (!pLog) {
            pLog = new BSLog_5346c0("StoryManager", "Logs/StoryManager", true, 4, 2048);
        }
        pLog->WriteEntry(cbuf, false);
    }
}
