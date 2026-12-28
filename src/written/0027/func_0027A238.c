#include "common.h"

typedef struct Block {
    struct Block *next;
    u32 size;
    s32 state;
} Block;
extern Block *D_00535858;

s32 func_0027A238(s32 request) {
    /* Matching device: keep the failing return value and the two cursors
     * in v0, a3 and v1, and preserve the original list head across splits. */
    register s32 result __asm__("$2");
    u32 size;
    s32 found;
    u32 tailSize;
    u32 remainder;
    u32 available;
    Block *successor;
    Block *head;
    Block *originalHead;
    Block *following;
    register Block *block __asm__("$7");
    Block *split;
    Block *next;

    size = request;
    block = D_00535858;
    head = block;
    __asm__("" : "+r"(block) : "r"(head));
    originalHead = block;
    do {
        if (block->state == 0) {
            available = block->size;
            found = 0;
            if (size == available) {
                next = block->next;
                result = 0;
                if (next == head) {
                    goto leave;
                }
                /* Matching device: preserve the separate exact-fit branch. */
                __asm__ volatile("");
                goto accept;
            }
            if (size < available) {
                successor = block->next;
                split = (Block *)((u8 *)block + size);
                if (successor == head) {
                    tailSize = available - size;
                    if (tailSize < 0x70U) {
                        return 0;
                    }
                    split->next = head;
                    split->size = tailSize;
                    split->state = 0;
                    block->next = split;
                    goto accept;
                }
                remainder = available - size;
                if (remainder >= 0x70U) {
                    split->next = successor;
                    block->next = split;
                    split->size = remainder;
                    split->state = 0;
                    following = split->next;
                    if (following->state != 0) {
                        goto accept;
                    }
                    split->size = (u32) (remainder + following->size);
                    split->next = following->next;
                    goto accept;
                }
                if (successor->state == 0) {
                    split->next = successor->next;
                    split->size = (u32) (remainder + block->next->size);
                    split->state = 0;
                } else {
                    split = successor;
                    size = available;
                }
                block->next = split;
            accept:
                found = 1;
            }
            head = originalHead;
            if (found == 0) {
                goto advance;
            }
            block->size = size;
            block->state = 2;
            return (s32) block;
        }
    advance:
        next = block->next;
        result = 0;
        block = next;
    } while (next != head);
leave:
    return result;
}
