#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "futsaru_records.h"

void func_002F9438(s32);

extern s32 D_00535A80;

void func_002F92E0(void) {
    s32 base;
    s32 marker;
    s32 i, j;
    void *item;
    marker = -1;
    base = AFTER_RECORD(0x15280);
    for (i = 0; i < 2; i++) {
        func_002F9438(i);
        M2C_MEMBER((D_00535A80 + base), s32 *, 0) = 0;
        item = (void *)(i * AFTER_RECORD(0x15790) + D_00535A80 + AFTER_RECORD(0x153B0));
        for (j = 0; j < 5; j++) {
            M2C_FIELD(item, u32 *, -0x3C) = marker;
            M2C_FIELD(item, s128 *, -0x50) = 0;
            M2C_FIELD(item, u32 *, -0x40) = marker;
            M2C_FIELD(item, f32 *, 0) = 1.0f;
            M2C_FIELD(item, s32 *, 4) = 0;
            M2C_FIELD(item, s128 *, -0x120) = 0;
            M2C_FIELD(item, s128 *, -0x110) = 0;
            M2C_MEMBER(item, s32 *, 8) = 0;
            M2C_FIELD(item, s128 *, -0x100) = 0;
            M2C_FIELD(item, s128 *, -0xF0) = 0;
            item += 0x130;
        }
        base += AFTER_RECORD(0x15790);

    }
}
