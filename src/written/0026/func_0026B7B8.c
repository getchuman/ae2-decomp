#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

typedef struct { s32 w[16]; } Words16;

s32 func_00249F10(void *);
void func_0026A4C0(void *, u16, u16, u16, u16);
void func_0026AB78(void *, s32);
extern Words16 D_0051D540;

void func_0026B7B8(void *arg0, s32 cell, s32 sheet) {
    u8 sp[0x50];
    s32 offset;
    s32 columns;
    s32 width;
    /* Matching device: keep the table index in s0 and the second field address in v1. */
    register s32 sheetIndex __asm__("$16");
    s32 cellIndex;
    s32 height;
    s64 lo;
    s64 hi;
    void *first;
    register void *next __asm__("$3");
    void *last;

    sheetIndex = sheet;
    cellIndex = cell;
    lo = M2C_FIELD(arg0, s64 *, 0);
    hi = M2C_FIELD(arg0, s64 *, 8);
    *(Words16 *)(sp + 0x10) = D_0051D540;
    M2C_FIELD(sp, s64 *, 0x0) = lo;
    M2C_FIELD(sp, s64 *, 0x8) = hi;
    func_00249F10(sp);
    columns = 1;
    width = 0x10;
    height = 0x16;
    if (cellIndex == -1) {
        sheetIndex = 1;
        cellIndex = 0xA;
        /* Preserve the order of the default assignments. */
        __asm__("" : "+r"(cellIndex) : "r"(sheetIndex));
    }
    offset = sheetIndex * 0x10;
    if (cellIndex >= 0) {
        first = sp + offset;
        /* Retail uses a separate address register for each of the three table loads. */
        next = first;
        __asm__("" : "+r"(next));
        columns = M2C_FIELD(first, volatile s32 *, 0x14);
        last = next;
        __asm__("" : "+r"(last) : "r"(columns));
        width = M2C_FIELD(next, volatile s32 *, 0x18);
        height = M2C_FIELD(last, s32 *, 0x1C);
    }
    func_0026A4C0(sp, (width * (cellIndex % columns)) & 0xFFFF, (height * (cellIndex / columns)) & 0xFFFF, width & 0xFFFF, height & 0xFFFF);
    func_0026AB78(sp, M2C_FIELD(((sp + 0x10) + offset), s32 *, 0));
}
