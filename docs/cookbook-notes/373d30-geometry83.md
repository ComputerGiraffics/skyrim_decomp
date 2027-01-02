# 0x373d30 Obj373d30::Function373d30

<!-- tags: wall/register-schedule -->

- Function: 0x373d30 Obj373d30::Function373d30
- Label: GUESS(low)
- Outcome: fixed
- Cause: register-allocation
- Best score: 578/578 (aligned_matching_bytes)
- Attempts: 8

## What differed

The lifetimes of the two visitors and the release of their VM references differed.

## Spellings tried that did not help

Tried stand-alone visitors and implicit cleanup while reusing the script VM and the console command signature.

## Spelling that fixed it

Use the alias and active-effect visitor interfaces with virtual base destructors. Their derived visitors own the VM through a shared pointer.
