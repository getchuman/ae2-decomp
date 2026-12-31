#include "common.h"
#include "version.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 sprite_free_slot(void);
extern M2C_UNK D_00538230[];

s32 sprite_new(s32 arg0) {
    s128 temp_v1_2;
    s32 temp_v0;

    temp_v0 = sprite_free_slot();
    if (temp_v0 == 0) {
        return (s32) (void *)D_00538230;
    }
    M2C_FIELD(temp_v0, s32 *, 0) = 1;
    M2C_FIELD(temp_v0, s32 *, 8) = 8;
    M2C_FIELD(temp_v0, s16 *, 0xE) = (s16) arg0;
    M2C_FIELD(temp_v0, s32 *, 4) = -1;
    M2C_FIELD(temp_v0, s16 *, 0xC) = -1;
    M2C_FIELD(temp_v0, s64 *, 0x70) = 0x44;
    M2C_FIELD(temp_v0, s32 *, 0x78) = 0x50000;
    M2C_FIELD(temp_v0, s32 *, 0x60) = 0x80808080;
    M2C_FIELD(temp_v0, s32 *, 0x64) = 0x80808080;
    M2C_FIELD(temp_v0, s32 *, 0x68) = 0x80808080;
    M2C_FIELD(temp_v0, s32 *, 0x6C) = 0x80808080;
    temp_v1_2 = (s128) 0;
    M2C_FIELD(temp_v0, s128 *, 0x40) = vec_set(1.0f, 1.0f, 1.0f, 0.0f);
    M2C_FIELD(temp_v0, s128 *, 0x50) = temp_v1_2;
    M2C_FIELD(temp_v0, f32 *, 0x88) = 0.0f;
    M2C_FIELD(temp_v0, f32 *, 0x8C) = 0.0f;
    M2C_FIELD(temp_v0, s32 *, 0x7C) = 0;
#ifndef VERSION_SCPS_15025
    M2C_FIELD(temp_v0, s128 *, 0x10) = vec_set(0.2f, 0.2f, 0.0f, 0.0f);
#endif
    return temp_v0;
}
