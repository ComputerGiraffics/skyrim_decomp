# 0x10aa110 bhkCompressedMeshShape::Unk_2B

<!-- tags: abi/exception, construct/destructor, construct/allocation -->

- Function: 0x10aa110 bhkCompressedMeshShape::Unk_2B
- Label: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT), the name of the base declaration
- Outcome: fixed
- Cause: other
- Best score: 178/178
- Attempts: two earlier give-up records; the later session started from the merged 0x1058180

## What differed

All code bytes agreed, but the exception data of the drafts had one state less.

## Spellings tried that did not help

- Explicit destruction, a class-specific delete, a deallocating template and an early return.
- The form of the merged 0x10ae640.
- A settings record that derives from the class with the called destructor, or holds it as a member.

## Spelling that fixed it

Give the settings record the ordinary `operator delete(void*)` next to its placement form, as the merged
bhkNiTriStripsShape_108ad80.h does for its own record, and only declare its destructor, so that it is called and not inlined.

```cpp
static void operator delete(void*, void*) {}
static void operator delete(void* a_ptr) { MemoryManager::Instance().Deallocate(a_ptr, false); }

~bhkCompressedMeshShapeCinfo();
```
