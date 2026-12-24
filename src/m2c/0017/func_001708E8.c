#include "common.h"
#include "m2c_macros.h"

s32 func_0017E9F8();
M2C_UNK func_00394048();
extern M2C_UNK D_004F5498[];

void func_001708E8(s32 arg0) {
    s128 sp;
    s32 i, j;
    s32 w = arg0 + 0xC;
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 5; j++) {
            func_00394048(&sp, (void *)D_004F5498, i, j);
            ((struct { u8 h[0x16f0]; s32 a[4][5]; } *) (w))->a[i][j] = func_0017E9F8(sp);
        }
    }
}
