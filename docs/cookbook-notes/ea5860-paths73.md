# 0xea5860 Objea5860::~Objea5860

<!-- tags: abi/exception -->

- Function: 0xea5860 Objea5860::~Objea5860
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 117/117 (aligned_matching_bytes)
- Attempts: 4

## What differed

With the pad compiler all 117 code bytes matched but the exception table had three termination states rather than one.

## Spellings tried that did not help

Instantiated the ordered name map with the pad allocator on both supported 2017 compilers. Also tried explicit teardown through a tree helper.

## Spelling that fixed it

Unsolved. The wrapper and standard container destructors introduce nested exception boundaries. A separate tree cleanup helper kept one state but changed the size.
