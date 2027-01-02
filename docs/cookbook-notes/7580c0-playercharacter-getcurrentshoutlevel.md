# 0x7580c0 PlayerCharacter::GetCurrentShoutLevel

<!-- tags: construct/loop, wall/control-flow, wall/inlining, wall/constant -->

- Function: 0x7580c0 PlayerCharacter::GetCurrentShoutLevel
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: fixed
- Cause: loop-shape
- Best score: 94/314 aligned matching bytes (302/314 B) before the fix
- Attempts: 2

## What differed

The public draft (`drafts/sse-steam-1-7-104/7580c0.cpp`) differed in three ways: it indexed the shout
variations through an unsigned `std::size_t` helper reading `.spell` directly (blocking signed
induction-variable widening, pointer strength reduction, and reuse of the shout pointer's slot for
the spell pointer), it used `>= 0` instead of `> -1`, and it used early returns across the speech,
voice-state, and null-shout branches, which let the compiler merge two `-1` exits before
shrink-wrapping and hoist the zero constant out of the cast-check loop.

## Spellings tried that did not help

- Signed `std::int32_t` variation lookup reading `variations[i].spell` directly: jump-threaded the
  out-of-range branch past the null check and changed the pointer setup.
- Returning directly from the speech-recognition, voice-state, and null-shout branches (including
  `switch`, `for`, `do`-`while`, and per-branch helpers): hoisted the zero constant out of the loop
  and forced an extra frame slot plus early saves.
- Presetting a result local only after the speech-recognition early return: folded the voice-state
  checks into a conditional move and shared the exit instead of emitting the per-branch returns.

## Spelling that fixed it

Expose `TESShout::Variation::GetSpell()` as an inline accessor called from a signed-index range check
(`a_index >= 0 && a_index < 4`), loop with `while (result > -1)`, and assign a single `result` local
initialized to `-1` across every branch (including the base-class delegation) with one `return result;`
at the end:

```cpp
std::int32_t result = -1;
if (g_speechRecognition32113e8->recognizer) {
    result = Actor::GetCurrentShoutLevel();
} else if (!g_playerControls31a5698->Function7ae0c0()) {
    const std::int32_t state = Function6d9250();
    if (state == kShoutReadyState) result = 0;
    else if (state == kShoutChargedState) result = 1;
} else if (TESShout* const shout = GetCurrentShout()) {
    for (result = shout->Function387df0(); result > -1; --result) { ... }
}
return result;
```
