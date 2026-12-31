#include "common.h"

/* The names are guesses. */
typedef struct Block {
    struct Block *next;
    struct Block *previous;
    s32 size;           /* 0x8, with this header */
    s32 free;           /* 0xC */
    s32 unk10, unk14;
} Block;

s32 GetMemorySize(void);
Block *func_00392130(s32, s32);
void func_001A32E0(Block *);
void *func_001A31F8(s32, u8 *);

extern u8 D_00619AD8[];     /* the end of the program */
extern u8 D_1FA0000[];      /* the place of the stack and the size of the heap, which the linker gives; */
extern u8 D_FFFFFFFF[];     /* -1 stands for "not given" */
extern u8 D_005347B0[];
extern Block *D_00534790;
extern s32 D_00534794;      /* the start of the heap */
extern void *D_0053479C;
extern s32 D_005347A4;
extern s32 D_005347AC;      /* the size of the heap */

/* Finds out how much memory there is behind the program, takes all of it but 64 KB as one block, and gives the system its part. */
void func_001A3118(void) {
    s32 stack, size, end;
    Block *block;
    void *part;

    GetMemorySize();
    stack = (s32) D_1FA0000;
    if (stack == -1) {
        stack = 0x1F00000;
    }
    stack -= (s32) D_00619AD8;
    size = (s32) D_FFFFFFFF;
    if (size == -1) {
        size = stack;
    }
    D_00534794 = (s32) D_00619AD8;
    D_005347AC = size;
    block = func_00392130(0x40, D_005347AC - 0x10000);
    D_00534790 = block;
    D_005347AC -= 0x10000;
    end = D_00534794 + D_005347AC;
    D_00534794 = (s32) block;
    D_005347AC = end - (s32) block;
    block->next = NULL;
    block->previous = NULL;
    block->size = D_005347AC;
    block->free = D_005347AC - 0x40;
    block->unk10 = 0;
    block->unk14 = 0;
    func_001A32E0(block);
    part = func_001A31F8(0x840000, D_005347B0);
    D_005347A4 = 0;
    D_0053479C = part;
}
