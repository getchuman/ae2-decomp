#include "common.h"

typedef struct Block {
    s32 unk0;
    struct Block *next;
} Block;
void heap_free(Block *, s32);
extern s32 D_00534794;
extern Block *D_00534798;

void heaps_delete(void) {
    Block *block;

    for (block = D_00534798; ; block = block->next) {
        heap_free(block, D_00534794);
        if (block->next == 0) {
            break;
        }
    }
}
