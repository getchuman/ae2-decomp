#include "common.h"

typedef struct Block {
    struct Block *next;
    struct Block *prev;
    u32 size;
    s32 used;
    u8 pad[0x30];
} Block;

typedef struct {
    u8 pad[0xC];
    u32 available;
    s32 blocks;
    s32 allocations;
    u8 pad18[0x28];
    Block first;
} Heap;

extern s32 D_005347A8;
s128 name_from_text(const char *);

static inline Block *find_free(Heap *heap, u32 size) {
    Block *p = heap->first.prev;
    Block *result = NULL;

    for (;;) {
        if (!p->used && p->size >= size) {
            result = p;
            break;
        }
        if (p == &heap->first) {
            break;
        }
        p = p->prev;
    }
    return result;
}

void *heap_alloc_end(u32 size, const char *name, Heap *heap) {
    Block *found;
    Block *block;
    u32 total;

    if (!heap) {
        return NULL;
    }
    name_from_text(name);
    size = (size + 63) & ~63;
    found = find_free(heap, size);
    if (found) {
        block = found;
        total = size + 64;
        if (block->size <= size + 63) {
            block->size = size;
            block->used = 1;
        } else {
            Block *split = (Block *)((u8 *)block + block->size - size);

            Block *next = block->next;

            split->size = size;
            split->used = 1;
            split->prev = block;
            split->next = next;
            block->next = split;
            next->prev = split;
            heap->blocks++;
            block->size -= total;
            block = split;
        }
        heap->allocations++;
        heap->available -= total;
        D_005347A8 = 1;
        return block + 1;
    }
    return NULL;
}
