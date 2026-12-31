#include "common.h"

/* A block of the heap. The names are guesses. */
typedef struct Block {
    struct Block *next;
    u32 size;
    s32 state;
} Block;

/* The first block; the last one points back to it. */
extern void *D_00535858;
#define HEAD ((Block *) D_00535858)

/* Finds a free block of at least this size and marks it as used. What is left over becomes a free block of its own if it is large enough. */
Block *particle_alloc(u32 size) {
    Block *block = HEAD;

    for (;;) {
        Block *next;

        if (block->state == 0) {
            s32 found = 0;

            if (size == block->size) {
                if (block->next == HEAD) {
                    return 0;
                }
                found = 1;
            } else if (size < block->size) {
                Block *rest = (Block *) ((u8 *) block + size);

                if (block->next == HEAD) {
                    u32 left = block->size - size;

                    if (left < 0x70) {
                        return 0;
                    }
                    rest->next = HEAD;
                    rest->size = left;
                    rest->state = 0;
                    block->next = rest;
                } else {
                    u32 left = block->size - size;

                    if (left >= 0x70) {
                        rest->next = block->next;
                        block->next = rest;
                        rest->size = left;
                        rest->state = 0;
                        if (rest->next->state == 0) {
                            rest->size = left + rest->next->size;
                            rest->next = rest->next->next;
                        }
                    } else {
                        if (block->next->state == 0) {
                            rest->next = block->next->next;
                            rest->size = left + block->next->size;
                            rest->state = 0;
                        } else {
                            rest = block->next;
                            size = block->size;
                        }
                        block->next = rest;
                    }
                }
                found = 1;
            }
            if (found) {
                block->size = size;
                block->state = 2;
                return block;
            }
        }
        next = block->next;
        if (next == HEAD) {
            return 0;
        }
        block = next;
    }
}
