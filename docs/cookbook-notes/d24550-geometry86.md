# 0xd24550 Objd24550::Functiond24550

<!-- tags: wall/register-schedule -->

- Function: 0xd24550 Objd24550::Functiond24550
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 356/868 (aligned_matching_bytes)
- Attempts: 5

## What differed

The cursor gets a different frame and the member address stays in a different register during function conversion.

## Spellings tried that did not help

Used shared reference cleanup, compared signed table bounds and introduced a cursor for empty bucket skipping.

## Spelling that fixed it

Unsolved. The inline cursor and object lookup determine whether the return storage and receiver remain in registers.
