# 0x3fc940 Obj3fc940::Function3fc940

<!-- tags: wall/register-schedule -->

- Function: 0x3fc940 Obj3fc940::Function3fc940
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 228/333 (aligned_matching_bytes)
- Attempts: 4

## What differed

The best draft saves a different set of registers for the owner and shape wrappers and swaps two coordinate temporaries.

## Spellings tried that did not help

Used the shared child shape lookup and point constructor, nested the terrain branch and tested a mutable material result.

## Spelling that fixed it

Unsolved. The lifetime of the fallback material and the contact conversion likely changes register allocation.
