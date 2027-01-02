# 0xb18940 Objb18940::Functionb18940

<!-- tags: wall/register-schedule -->

- Function: 0xb18940 Objb18940::Functionb18940
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 442/556 (aligned_matching_bytes)
- Attempts: 4

## What differed

The product reuses a single vector multiplication, and the scalar and cross product shuffles move later.

## Spellings tried that did not help

Combined the shared packed rotation with a quaternion product using typed vector arguments and an explicit scalar component.

## Spelling that fixed it

Unsolved. The compiler appears to merge the component products used for the dot product and fourth lane.
