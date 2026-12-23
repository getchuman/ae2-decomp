#include "common.h"
#include "m2c_macros.h"

void func_001AE3F8(s32, s32);
s32 func_001C57B8(s32);
s32 func_001DA8F8(s32);
s32 func_001DA978(s32);
s32 func_00270298(s32);
s32 func_00270BE0(s32, s32);
s32 func_002711F0(void);
s32 func_002C3208(void);
s32 func_002C66B0(void);
extern s32 D_003B2104[];
extern s32 D_003E01C4[];

void func_002C0618(s32 arg0) {
    s32 temp_a0;
    s32 temp_s0;
    s32 temp_s1;

    if (M2C_FIELD(arg0, s32 *, 0xB14) != 3) {
        goto block_13;
    }
    if (func_002C66B0() >= 0) {
        goto block_13;
    }
    if (func_002711F0() == 0) {
        goto block_13;
    }
    if (D_003B2104[0] != 0) {
        goto block_13;
    }
    if (!(D_003E01C4[0] & 0xB00)) {
        goto block_7;
    }
    func_001AE3F8(0, 0xA00);
    goto block_11;
block_7:
    temp_a0 = M2C_FIELD(arg0, s32 *, 0xEB8);
    if (temp_a0 == 0) {
        goto block_13;
    }
    temp_s0 = func_001C57B8(temp_a0);
    temp_s1 = func_00270298(-2);
    if (temp_s0 == 0) {
        goto block_11;
    }
    if (func_001DA8F8(temp_s0) == 0) {
        goto block_11;
    }
    if (func_001DA978(temp_s0) == temp_s1) {
        goto block_13;
    }
block_11:
    if (func_00270BE0(0, func_002C3208()) != 0) {
        goto block_13;
    }
    func_001AE3F8(0, 0x100);
block_13:
    return;
}
