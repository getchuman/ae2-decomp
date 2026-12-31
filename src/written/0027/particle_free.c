#include "common.h"

typedef struct Block {
    struct Block *next;
    s32 size;
    s32 used;
} Block;

extern Block *D_00535858;

void particle_free(Block *target) {
    Block *head;
    Block *prev;
    Block *block;

    if (target == NULL) {
        return;
    }

    block = D_00535858;
    head = block;
    prev = NULL;
    for (; ; block = block->next) {
        if (block == target) {
            block->used = 0;
            if (prev != NULL && !prev->used) {
                prev->size += block->size;
                prev->next = block->next;
                block = prev;
            }
            if (block->next != head && !block->next->used) {
                block->size += block->next->size;
                block->next = block->next->next;
            }
            return;
        }
        prev = block;
    }
}
