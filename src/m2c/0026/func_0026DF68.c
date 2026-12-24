#include "common.h"
#include "m2c_macros.h"

extern f32 D_0052F61C;
extern s32 D_00536634;
extern M2C_UNK D_005D65B0[];

void *func_0026DF68(s128 arg0, s128 arg1, s16 arg2, s32 arg3) {
    void *base_D_005D65B0 = D_005D65B0;
    void *temp_v1;
    u32 temp_t1;
    s32 temp_v0;

    temp_v0 = D_00536634;
    temp_t1 = 1 + temp_v0;
    temp_v1 = (0x50 * temp_v0) + base_D_005D65B0;
    M2C_FIELD(temp_v1, s128 *, 0x30) = 0;
    D_00536634 = temp_t1 - (2 * ((s32) (temp_t1 + (temp_t1 >> 0x1F)) >> 1));
    M2C_FIELD(temp_v1, s128 *, 0x20) = arg0;
    M2C_FIELD(temp_v1, s128 *, 0x40) = arg1;
    M2C_FIELD(temp_v1, u8 *, 0) = 1;
    M2C_FIELD(temp_v1, s8 *, 1) = 0;
    M2C_FIELD(temp_v1, s8 *, 2) = arg2;
    M2C_FIELD(temp_v1, u32 *, 0x14) = arg3;
    M2C_FIELD(temp_v1, f32 *, 8) = (f32) D_0052F61C;
    M2C_FIELD(temp_v1, s32 *, 0x10) = 0;
    M2C_FIELD(temp_v1, s32 *, 0xC) = 0;
    M2C_FIELD(temp_v1, u8 *, 4) = 1;
    return temp_v0;
}
