# 0xd15460 Objd15460::Functiond15460

<!-- tags: abi/exception -->

- Function: 0xd15460 Objd15460::Functiond15460
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 864/896 (aligned_matching_bytes)
- Attempts: 6

## What differed

The count moves after receiver conversion and two frame stores reverse order. The prologue has different unwind metadata.

## Spellings tried that did not help

Used the paged argument stack, explicit frame cleanup and a saved count initialized after receiver resolution.

## Spelling that fixed it

Unsolved. Register scheduling depends on when the argument count starts its lifetime and when the frame initializes its function reference.
