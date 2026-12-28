#include "common.h"

typedef struct Block {
    s32 unk0;
    struct Block *next;
} Block;
void func_001A3BC0(Block *, s32);
extern s32 D_00534794;
extern Block *D_00534798;

void func_001A33B0(void) {
    Block *block;

    for (block = D_00534798; ; block = block->next) {
        func_001A3BC0(block, D_00534794);
        if (block->next == 0) {
            break;
        }
    }
}
