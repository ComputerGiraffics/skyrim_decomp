# 0x108afc0 Obj108afc0::Function108afc0

<!-- tags: wall/register-schedule -->

- Function: 0x108afc0 Obj108afc0::Function108afc0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 273/537 (aligned_matching_bytes)
- Attempts: 5

## What differed

The shared reader reuses the width slot, while the named widths change the frame and argument setup.

## Spellings tried that did not help

Used the shared stream reader, a pair of legacy triples and a template with separate component widths.

## Spelling that fixed it

Unsolved. The original field reader may retain each width beyond the callback while keeping the legacy triples in one object.
