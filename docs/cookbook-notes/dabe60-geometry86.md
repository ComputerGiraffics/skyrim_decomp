# 0xdabe60 Objdabe60::Functiondabe60

<!-- tags: wall/register-schedule -->

- Function: 0xdabe60 Objdabe60::Functiondabe60
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 549/886 (aligned_matching_bytes)
- Attempts: 6

## What differed

The owner and heap use different registers, with different cleanup and temporary string slots around lookup.

## Spellings tried that did not help

Used counted resource holders, a short prefix comparison, a shared result flag and a scoped movie lookup.

## Spelling that fixed it

Unsolved. The resource holder may be initialized before the lookup, so the compiler retains a separate lifetime for the owner.
