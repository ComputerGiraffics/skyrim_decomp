// Source exposure: mixed (community headers, CrashLogger and sibling symbol names, the Fallout 3 sibling through AutoMemContext.h, the pinned image listing).
// Code origin: the creation of the settings and the copy of the pivots follow the two reconstructed functions named below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10b6990 bhkBallSocketConstraintChain::Unk_2F
// Adapted bodies: CreateCinfo from bshavok/bhkLimitedHingeConstraint_108faa0.cpp and GetBallSocketChainInfo from bshavok/bhkBallSocketConstraintChain_10b6c30.cpp (this project, MIT).
#include "bhkBallSocketConstraintChain_10b6990.h"

// Describes the chain with the steps of the compared GetBallSocketChainInfo (0x10b6c30): first the bodies, then the two pivots of every joint.
inline void DescribeChain(bhkBallSocketConstraintChain& a_chain, hkConstraintChainCinfo* a_info)
{
    a_chain.GetChainInfo(a_info);

    hkBallSocketChainCinfo* settings = static_cast<hkBallSocketChainCinfo*>(a_info);
    const hkpConstraintInstance* constraint = static_cast<const hkpConstraintInstance*>(a_chain.referencedObject);
    // Without the old pivots there is nothing to move when the array grows.
    settings->unk38._size = 0;
    const hkpConstraintData* data = constraint->data;
    const hkpBallSocketChainData* chainData = static_cast<const hkpBallSocketChainData*>(data);

    hkArraySize_11192d0::SetSize(settings->unk38, 2 * chainData->pivots._size);
    std::int32_t next = 0;
    for (std::int32_t i = 0; i < chainData->pivots._size; ++i) {
        hkVector4& pivotInA = settings->unk38._data[next++];
        CopyVector(pivotInA, chainData->pivots._data[i][0]);
        hkVector4& pivotInB = settings->unk38._data[next++];
        CopyVector(pivotInB, chainData->pivots._data[i][1]);
    }
}

// Returns the settings of the chain; missing ones are created and filled from the Havok constraint.
bhkCinfo* bhkBallSocketConstraintChain::Unk_2F(bool& a_created)
{
    AutoMemContext context(kConstraintMemoryContext);

    bhkCinfo* info = cinfo;
    a_created = info == nullptr;
    if (!info) {
        cinfo = NewCinfo<hkBallSocketChainCinfo>();
        if (referencedObject) {
            DescribeChain(*this, static_cast<hkConstraintChainCinfo*>(cinfo));
        }
    }
    return cinfo;
}
