# 0x8db320 Obj8db320::Obj8db320

<!-- tags: wall/register-schedule -->

- Function: 0x8db320 Obj8db320::Obj8db320
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 222/327 (aligned_matching_bytes)
- Attempts: 6

## What differed

The best version matched the length but exchanged the source and destination registers.

## Spellings tried that did not help

Tried an array copy constructor with separate bases, a counted pointer and typed path copies with member initialization.

## Spelling that fixed it

Unsolved. The allocator call keeps both the source cursor and table storage live.
