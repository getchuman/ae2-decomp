#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_0024A170(s128);
s32 func_0024B0B8(s32);

extern M2C_UNK D_0048CC70[];

s32 func_00246848(s32 arg0, s32 arg1) {
    s32 temp_s1;
    s32 one;

    temp_s1 = func_0024B0B8((s32) (void *)D_0048CC70);
    func_0024A170(M2C_FIELD((void *)D_0048CC70, s128 *, 0));
    one = 1;
    switch (arg1) {
    case 1:
        M2C_FIELD(arg0, s64 *, 0) = M2C_FIELD(temp_s1, s64 *, 0x80);
        M2C_FIELD(arg0, s64 *, 8) = M2C_FIELD(temp_s1, s64 *, 0x88);
        break;
    case 2:
        /* Matching device: keep the first comparison constant live in v1. */
        __asm__ volatile("" : : "r"(one));
        M2C_FIELD(arg0, s64 *, 0) = M2C_FIELD(temp_s1, s64 *, 0x60);
        M2C_FIELD(arg0, s64 *, 8) = M2C_FIELD(temp_s1, s64 *, 0x68);
        break;
    case 3:
        M2C_FIELD(arg0, s64 *, 0) = M2C_FIELD(temp_s1, s64 *, 0x50);
        M2C_FIELD(arg0, s64 *, 8) = M2C_FIELD(temp_s1, s64 *, 0x58);
        break;
    case 0:
    default:
        M2C_FIELD(arg0, s64 *, 0) = M2C_FIELD(temp_s1, s64 *, 0x70);
        M2C_FIELD(arg0, s64 *, 8) = M2C_FIELD(temp_s1, s64 *, 0x78);
        break;
    }

    /* Keep the output pointer move after the last store. */
    __asm__ volatile("");
    return arg0;
}
