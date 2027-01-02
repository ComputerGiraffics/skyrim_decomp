// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community headers; the pinned image listing; the sources of the included header).
// Code origin: original reconstruction from the pinned image listing.
// TESQuest, startEventData, parentTopic, ownerQuest, parentQuest, kInfo, kQuest, kPackage, kScene: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// Form_4a6710, Topic_4a6710, TopicInfo_4a6710, Package_4a6710, Scene_4a6710: GUESS(low) STANDIN; TESForm, TESTopic, TESTopicInfo, TESPackage and BGSScene in the community headers
// Result_4a6710: GUESS(low) STANDIN; ConditionCheckParams of the included header, labelled there
// Function4a6710, kind, getKind, prefix, Extra_4a6710, payload, lookup_4a6710, unknown, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/conditions/ConditionCheckParams_4a6660.h"

// A form, as far as it tells its kind. The merged function has this name of TESForm in its symbol.
struct Form_4a6710 {
    // The kinds of form that lead to a quest.
    enum : unsigned {
        kInfo = 0x4C,
        kQuest = 0x4D,
        kPackage = 0x4F,
        kScene = 0x7A
    };

    unsigned getKind() const { return kind; }

    unsigned char prefix[0x1a];  // 00
    unsigned char kind;          // 1A
    unsigned char unk1B[5];      // 1B
};
static_assert(sizeof(Form_4a6710) == 0x20, "Form_4a6710 size");

class TESQuest : public Form_4a6710
{
public:
    std::uint8_t         unk020[0x220];   // 020
    const BGSStoryEvent* startEventData;  // 240
};
static_assert(offsetof(TESQuest, startEventData) == 0x240, "TESQuest::startEventData offset");

struct Topic_4a6710 : Form_4a6710 {
    std::uint8_t unk20[0x20];  // 20
    TESQuest*    ownerQuest;   // 40
};
static_assert(offsetof(Topic_4a6710, ownerQuest) == 0x40, "Topic_4a6710::ownerQuest offset");

struct TopicInfo_4a6710 : Form_4a6710 {
    Topic_4a6710* parentTopic;  // 20
};

struct Package_4a6710 : Form_4a6710 {
    std::uint8_t unk20[0x50];  // 20
    TESQuest*    ownerQuest;   // 70
};
static_assert(offsetof(Package_4a6710, ownerQuest) == 0x70, "Package_4a6710::ownerQuest offset");

struct Scene_4a6710 : Form_4a6710 {
    std::uint8_t unk20[0x78];  // 20
    TESQuest*    parentQuest;  // 98
};
static_assert(offsetof(Scene_4a6710, parentQuest) == 0x98, "Scene_4a6710::parentQuest offset");

struct Extra_4a6710 {
    void* unknown;
    void* payload;
};

// What a condition is evaluated against, empty at first. The merged function has this name of ConditionCheckParams in its symbol.
struct Result_4a6710 : ConditionCheckParams {
    Result_4a6710();  // callee at 0x4a6630
};
static_assert(sizeof(Result_4a6710) == 0x38, "Result_4a6710 size");

Extra_4a6710* lookup_4a6710(Form_4a6710*);

void Function4a6710(Result_4a6710* result, Form_4a6710* form);
