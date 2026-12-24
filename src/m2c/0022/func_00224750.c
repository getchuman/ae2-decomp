#include "common.h"

typedef struct { u8 p0[0x7C]; s32 f7C; } T003B20A0;
extern T003B20A0 D_003B20A0;
extern s32 D_003E0664[];

s32 func_00224750(void) {
    s32 var_a1;

    var_a1 = 0x2D;
    if (D_003B20A0.f7C == 0x59) {
        goto block_10;
    }
    var_a1 = 0x2E;
    if (D_003B20A0.f7C == 0x5A) {
        goto block_10;
    }
    var_a1 = 0x2F;
    if (D_003B20A0.f7C == 0x5B) {
        goto block_10;
    }
    if (D_003B20A0.f7C == 0x5C) {
        goto block_10;
    }
    var_a1 = 0x30;
    if (D_003B20A0.f7C == 0x5D) {
        goto block_10;
    }
    var_a1 = 0x31;
    if (D_003B20A0.f7C == 0x5E) {
        goto block_10;
    }
    var_a1 = 0x2E;
    if (D_003B20A0.f7C == 0x5F) {
        goto block_10;
    }
    if (D_003B20A0.f7C != 0x60) {
        var_a1 = ((D_003B20A0.f7C ^ 0x61) == 0) ? 0x32 : 0x2C;
        goto block_10;
    }
    var_a1 = 0x32;
block_10:
    if (0xBU > (u32) (D_003B20A0.f7C - 0x4E)) {
        goto block_13;
    }
    if (6U <= (u32) (D_003B20A0.f7C - 0x48)) {
        goto block_16;
    }
block_13:
    if (D_003E0664[0] != 2) {
        var_a1 = 0x32;
        if (D_003E0664[0] != 4) {
            goto block_16;
        }
        var_a1 = 0x2C;
    }
    var_a1 = 0x2C;
block_16:
    return var_a1;
}
