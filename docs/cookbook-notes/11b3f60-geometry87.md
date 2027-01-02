# 0x11b3f60 Obj11b3f60::Function11b3f60

<!-- tags: wall/register-schedule -->

- Function: 0x11b3f60 Obj11b3f60::Function11b3f60
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 786/809 (aligned_matching_bytes)
- Attempts: 6

## What differed

Only the final thread check and its following offsets differ. The main thread query is evaluated before the current thread query.

## Spellings tried that did not help

Split single-movie playback out of the token loop. Copied each character using the output offset and advanced the destination after the store.

## Spelling that fixed it

Unsolved. Read the current thread ID into a local before calling GetMainThreadID. The comparison operands alone did not establish the order.
