// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc24300 Functionc24300
// 0xc24340 Functionc24340
// Adapted bodies: none
#include "FreeFunction_c24300.h"

#include <cfloat>

// Appends a record with two vectors to the stream and moves the stream behind it. FLT_EPSILON is added to
// the first float before the tag replaces its lowest byte; presumably that makes up for the lost byte.
// The image stores the second value before the raised float, so the sum is kept in a local here.
void Functionc24300(const RecordVectorc24300& a_first, const RecordVectorc24300& a_second, VectorRecordc24300*& a_stream)
{
    VectorRecordc24300* record = a_stream;
    record->head.first = a_first;
    const float raised = record->head.first.firstFloat() + FLT_EPSILON;
    record->vector10 = a_second.quad;
    record->head.first.firstFloat() = raised;
    record->head.setTag(kVectorRecord);
    a_stream = record + 1;
}

// Appends a record with one vector and one 32-bit value to the stream, in the same way.
void Functionc24340(const RecordVectorc24300& a_first, std::int32_t a_word, WordRecordc24300*& a_stream)
{
    WordRecordc24300* record = a_stream;
    record->head.first = a_first;
    const float raised = record->head.first.firstFloat() + FLT_EPSILON;
    record->word10 = a_word;
    record->head.first.firstFloat() = raised;
    record->head.setTag(kWordRecord);
    a_stream = record + 1;
}
