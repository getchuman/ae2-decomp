#include "common.h"
#include "mmi.h"

extern u32 D_005347A8;

/* The names are guesses. */
typedef struct Block Block;
struct Block {
    Block *next, *prev;
    s32 size, used;
    s32 unk10[12];
};
typedef struct {
    s32 unk0[3];
    s32 room, blocks, used;
    s32 unk18[10];
    Block first;
} Heap;

/* Gives a block back to its heap and joins it with a free block before and after it. */
void func_001A3BC0(void *data, Heap *heap) {
    Block *block, *prev;
    s32 used;

    if (heap == 0 || data == 0) {
        return;
    }
    block = &heap->first;
    goto check;
    do {
        block = block->next;
check:
        ;
    } while (block != (Block *) data - 1);
    block->used = 0;
    heap->used--;
    heap->room += block->size + sizeof(Block);
    prev = block->prev;
    if (prev != 0 && prev->used == 0) {
        prev->next = block->next;
        prev->size += block->size + sizeof(Block);
        block = block->prev;
        block->next->prev = block;
        heap->blocks--;
    }
    used = block->next->used;
    if (used == 0) {
        /* Matching device: keeps the flag alive, for a likely branch. */
        __asm__ volatile("" : : "r"(used));
        block->size += block->next->size + sizeof(Block);
        block->next = block->next->next;
        block->next->prev = block;
        heap->blocks--;
    }
    D_005347A8 = 1;
}
