#include "common.h"
#include "m2c_macros.h"

s32 func_002DF588(s32, s32);
s32 func_002E6580(s32);
s32 func_00317DC0(void);
s32 func_00317FF8(void);
extern void *D_004D9EC8[];
extern void *D_00535C38;

void func_002DF400(s32 arg0) {
    s32 var_s1;
    s32 var_v0;

    var_s1 = 0;
    if (M2C_MEMBER(arg0, s32 *, 0xB4) & 0x28000) {
        goto block_18;
    }
    if (func_00317DC0() != 0) {
        goto block_18;
    }
    if (M2C_MEMBER(arg0, s32 *, 0xC0) == 5) {
        goto block_4;
    }
    var_s1 = 1;
    goto block_12;
block_4:
    if (M2C_MEMBER(arg0, s32 *, 0xB4) & 0x2E9F70) {
        goto block_12;
    }
    if (func_002E6580(arg0 + 0x80) == 0) {
        goto block_8;
    }
    goto block_11;
block_8:
    var_s1 = 1;
    goto block_12;
block_11:
    func_002DF588(arg0, 0);
block_12:
    if (var_s1 == 0) {
        goto block_18;
    }
    M2C_MEMBER(M2C_MEMBER(D_004D9EC8[0], void **, 0x84), s32 *, 0x74) = (s32) M2C_MEMBER(arg0, s32 *, 0xC4);
    if (M2C_MEMBER(D_00535C38, s32 *, 0x40) == 5) {
        goto block_15;
    }
    M2C_MEMBER(arg0, s32 *, 0xB4) = M2C_MEMBER(arg0, s32 *, 0xB4) | 1;
    goto block_17;
block_15:
    if (func_00317FF8() != 0) {
        goto block_18;
    }
    M2C_MEMBER(arg0, s32 *, 0xB4) = M2C_MEMBER(arg0, s32 *, 0xB4) | 0x80000;
block_17:
    ;
block_18:
    return;
}
