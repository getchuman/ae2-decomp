#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

void func_0029BDD8(s32, s32, s32, s32, f32);
void func_0029BE30(s32, s32);
s32 func_002A32A8(void);
void func_002B3FC8(s32, s32);
void func_002C3AC8(s32);
void func_002C3DF8(void);
void func_002C3F00(s32);
extern M2C_UNK D_004D5350[];
extern M2C_UNK D_004D5368[];
extern M2C_UNK D_004D5390[];
extern M2C_UNK D_004D53F0[];
extern M2C_UNK D_004D5478[];
extern M2C_UNK *D_00535964;

s32 func_002A0D98(s32 arg0) {
    s8 *var_s0;
    s64 var_v0;

    var_v0 = 1;
    if (M2C_MEMBER(arg0, s32 *, 0x364) == 0x32) {
        return var_v0;
    }
    func_002C3AC8(1);
    func_002B3FC8(arg0, -1);
    func_002C3DF8();
    if (M2C_MEMBER(&D_003B20A0, s32 *, 0x78) == 0x12) {
        goto block_3;
    }
    if (M2C_MEMBER(&D_003B20A0, s32 *, 0x78) != 0xE) {
        goto block_5;
    }
block_3:
    var_s0 = (void *)D_004D5390;
    goto block_13;
block_5:
    if (M2C_MEMBER(&D_003B20A0, s32 *, 0x78) == 0xC) {
        goto block_8;
    }
    if (M2C_MEMBER(&D_003B20A0, s32 *, 0x78) != 0x15) {
        goto block_9;
    }
    if (M2C_MEMBER(&D_003B20A0, s32 *, 0x7C) != 0x3D) {
    block_8:
        var_s0 = (void *)D_004D53F0;
        goto block_13;
    block_9: ;
    }
    var_s0 = (void *)D_004D5350;
    if (!(random_unit() < 0.5f)) {
        goto block_13;
    }
    if (M2C_MEMBER(arg0, s8 *, 0x56B) != 0) {
        goto block_13;
    }
    var_s0 = (void *)D_004D5368;
block_13:
    if (func_002A32A8() == 0) {
        goto block_16;
    }
    if (!(0.6f < random_unit())) {
        goto block_17;
    }
    var_s0 = (void *)D_004D5478;
block_16:
block_17:
    D_00535964 = var_s0;
    M2C_MEMBER(arg0, s32 *, 0x364) = 0x32;
    func_0029BDD8(arg0, M2C_MEMBER(var_s0, s32 *, 0), 1, 0xC, M2C_MEMBER(var_s0, f32 *, 4));
    func_002C3F00((s32) M2C_MEMBER(var_s0, s8 *, 0xA));
    if (var_s0 != (void *)D_004D5350) {
        goto block_19;
    }
    M2C_MEMBER(arg0, f32 *, 0x524) = (f32) (M2C_MEMBER(arg0, f32 *, 0x524) + 15.0f);
    goto block_21;
block_19:
    if (var_s0 != (void *)D_004D5390) {
        goto block_21;
    }
    func_0029BE30(arg0, 0x1E);
block_21:
    var_v0 = 0;
    M2C_MEMBER(arg0, s8 *, 0x56B) = 0;
    M2C_MEMBER(arg0, s32 *, 0x10DC) = 0;
    return var_v0;
}
