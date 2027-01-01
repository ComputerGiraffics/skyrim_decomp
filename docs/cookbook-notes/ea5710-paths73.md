# 0xea5710 Objea5710::Objea5710

<!-- tags: abi/exception -->

- Function: 0xea5710 Objea5710::Objea5710
- Label: GUESS(low)
- Outcome: fixed
- Cause: other
- Best score: 322/322 (aligned_matching_bytes)
- Attempts: 4

## What differed

Manual growth reached the right size but differed in register allocation and unwind information.

## Spellings tried that did not help

Tried a wide string with inline storage and explicit growth, then used the standard library with a custom allocator.

## Spelling that fixed it

Use the supported 19.11.25548 pad recipe with std::basic_string and a stateless allocator that uses the pad hooks with runtime fallbacks.
