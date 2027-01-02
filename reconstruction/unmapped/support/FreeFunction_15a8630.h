// Source exposure: binary-analysis (the pinned image listing) and CrashLogger PDB names.
// Code origin: original reconstruction from the pinned image.
// SPDX-License-Identifier: CC0-1.0
// __report_rangecheckfailure, __report_securityfailure: CRASHLOGGER_PDB(59818@2026.10.24)
// Function15a8630, ReportFailure15a8644, reason: GUESS(low)
// Local names avoid the compiler-reserved identifiers. The PDB entries are
// __report_rangecheckfailure at 0x15a8630 and __report_securityfailure at 0x15a8644.
#pragma once

void ReportFailure15a8644(unsigned reason);  // callee at 0x15a8644
void Function15a8630();  // compared: 0x15a8630
