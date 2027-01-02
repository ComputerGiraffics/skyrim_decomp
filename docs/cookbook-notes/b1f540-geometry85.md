# 0xb1f540 Objb1f540::Functionb1f540

<!-- tags: wall/register-schedule -->

- Function: 0xb1f540 Objb1f540::Functionb1f540
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 30/521 (aligned_matching_bytes)
- Attempts: 4

## What differed

The switch ends at a different exit and the upper bound uses a scalar minimum. Alignment lost everything beyond dispatch.

## Spellings tried that did not help

Used the shared binding types, ordered reads before writes and compared two clamp forms and floating point profiles.

## Spelling that fixed it

Unsolved. The clamp may use an inline reference helper. The alignment tool stopped at local case labels.
