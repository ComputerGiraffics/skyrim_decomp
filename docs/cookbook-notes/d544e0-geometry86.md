# 0xd544e0 Objd544e0::Functiond544e0

<!-- tags: wall/register-schedule -->

- Function: 0xd544e0 Objd544e0::Functiond544e0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 221/879 (aligned_matching_bytes)
- Attempts: 4

## What differed

The flag and output registers differ from entry, the saved registers move, and event initialization takes a shorter path.

## Spellings tried that did not help

Used the shared stream and event reader, a tag cache, byte versus promoted flags and a cursor constructor.

## Spelling that fixed it

Unsolved. The decoded tag fields may be accessed through separate helpers, shortening the lifetime of the flags.
