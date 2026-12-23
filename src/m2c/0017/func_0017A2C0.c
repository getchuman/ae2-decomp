#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_00139450();
M2C_UNK func_0013D548();
extern s128 D_004F6A70[];
extern f32 D_0052D424;

void func_0017A2C0(void *arg0) {
    s32 temp_s1;

    temp_s1 = M2C_FIELD(arg0, s32 *, 0);
    if (M2C_FIELD(arg0, s32 *, 0x5B8) != 0) {
        M2C_FIELD(arg0, f32 *, 0xD3C) = (f32) D_0052D424;
        func_0013D548(temp_s1, D_004F6A70[0]);
        func_00139450(temp_s1, 0, 0x10);
        M2C_FIELD(arg0, s32 *, 0x5B8) = 0;
    }
}
