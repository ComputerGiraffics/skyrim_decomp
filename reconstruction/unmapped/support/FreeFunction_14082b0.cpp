// Source exposure: mixed (type names in the pinned image and CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: written from the pinned image listing; the steps that encode and resize follow the merged unit at 0x14078b0 (unmapped/support/FreeFunction_14078b0)
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: EncodedText14082b0::Resize and EncodedText14082b0::Data, from ResizeText and TextData in reconstruction/unmapped/support/FreeFunction_14078b0.cpp
// 0x14082b0 WriteBytes14082b0
// encoded, size, data, content: GUESS(low)
#include "FreeFunction_14082b0.h"

// Writes the bytes of a_node out as a JSON text: their base64 form, without line breaks.
JsonContent14082b0 WriteBytes14082b0(const BytesNode14082b0& a_node)
{
    EncodedText14082b0        encoded;
    const std::size_t         size = a_node.bytes.count;
    const std::uint8_t* const data = a_node.bytes.Data();
    encoded.Resize(Function13da690(size));
    EncodeBase64_13da400(data, encoded.Data(), size, 0);

    JsonContent14082b0 content;
    content.SetValue(encoded.Data());
    return content;
}
