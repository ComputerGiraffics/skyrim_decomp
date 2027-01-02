# 0x11c7960 EdgeSweep11bfa50::Function11c7960

<!-- tags: wall/register-schedule -->

- Function: 0x11c7960 EdgeSweep11bfa50::Function11c7960
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 270/827 (aligned_matching_bytes)
- Attempts: 4

## What differed

Each search has the expected output and endpoints, but their stack slots overlap differently and the frame grows.

## Spellings tried that did not help

Used the shared edge sweep and point operators with named and temporary probes for both directions and the center.

## Spelling that fixed it

Unsolved. Separate the lifetimes of the central and side probes while keeping the first central result for the final copy.
