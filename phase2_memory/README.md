# Phase 2: Memory & Pointers

## Modules
- 01_pointer_basics: address, dereference, nullptr
- 02_heap_new_delete: stack vs heap, new/delete, memory leak
- 03_pointer_array: pointer arithmetic, const pointer variants
- 04_reference_vs_pointer: alias, rebinding, pass by ref
- 05_smart_pointer: unique_ptr, RAII, ownership transfer

# Key Takeaways
- `p` stores address, `*p` accesses value
- Always initialize pointers to nullptr if not assigned
- Prefer unique_ptr over raw new/delete
- const left of * locks value, const right of * locks pointer