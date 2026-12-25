// Source exposure: mixed (type names in the pinned image and CrashLogger PDB names, through the included headers; the pinned image listing).
// Code origin: the job follows ConnectJob145f2b0 of unmapped/support/ConnectJob145f2b0.h of the open pull request 4713 at 492003c5b8 (same contributor, CC0-1.0), with the merged classes whose destructors have bodies; members, table and size are checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1463680 ConnectJob1463680::`scalar deleting destructor'
// CI hash: 0x1463680 ??_GConnectJob1463680@@UEAAPEAXI@Z
// Adapted bodies: none; the compared destructor is the compiler's
// Names as labelled in the header.
#include "ConnectJob1463680.h"

// Makes the compiler emit the class's table and with it the deleting destructor, which is what is compared: it releases the members in
// the reverse of their order and then frees the job when asked to.
ConnectJob1463680::ConnectJob1463680(const wchar_t* a_host) :
    host(a_host)
{
}
