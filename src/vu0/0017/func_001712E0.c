#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "boss/boss_goriack.h"

s128 name_table_value(s32, s128);
s32 func_00138E40(s32, s128);
s32 func_001714F0(s32, s128, s128, f32);
s128 direction_between_flat(s128, s128);
extern M2C_UNK D_004F55F0[];
extern M2C_UNK D_004F5600[];
extern M2C_UNK D_004F5610[];
extern M2C_UNK D_004F5620[];

void func_001712E0(BossGoriack *self) {
    f32 scale;
    s128 temp_s0;
    s128 temp_s0_2;
    s128 temp_s0_3;
    s128 temp_s0_4;
    s128 temp_v0_2;
    s128 temp_v0_4;
    s32 temp_s4;
    s32 temp_v0;
    s32 temp_v0_3;
    void *temp_s3;
    void *temp_s3_2;

    temp_s3 = (s32) self + 0x1540;
    temp_s4 = self->unk0;
    temp_v0 = func_00138E40(temp_s4, M2C_FIELD((void *)D_004F55F0, s128 *, 0));
    if (temp_v0 != 0) {
        if (M2C_FIELD(temp_s3, s32 *, 0) == 8) {
            temp_s0 = vec_normalize(M2C_FIELD(temp_v0, s128 *, 0x20));
            temp_v0_2 = name_table_value(temp_s4, M2C_FIELD((void *)D_004F5600, s128 *, 0));
            scale = self->unk5E4;
            scale += 300.0f;
            temp_s0_2 = vec_add(temp_v0_2, vec_scale(temp_s0, scale));
            M2C_FIELD(temp_s3, s128 *, 0x10) = temp_v0_2;
            M2C_FIELD(temp_s3, s128 *, 0x20) = temp_s0_2;
            self->unk1690.v = temp_s0_2;
            self->unk16B0.v = direction_between_flat(temp_v0_2, temp_s0_2);
            func_001714F0((s32) self, temp_v0_2, temp_s0_2, self->beamSize);
        }
    }
    temp_v0_3 = func_00138E40(temp_s4, M2C_FIELD((void *)D_004F5610, s128 *, 0));
    if (temp_v0_3 != 0) {
        temp_s3_2 = (s32) self + 0x15E0;
        if (M2C_FIELD(temp_s3_2, s32 *, 0) == 8) {
            temp_s0_3 = vec_normalize(M2C_FIELD(temp_v0_3, s128 *, 0x20));
            temp_v0_4 = name_table_value(temp_s4, M2C_FIELD((void *)D_004F5620, s128 *, 0));
            scale = self->unk5E4;
            scale += 300.0f;
            temp_s0_4 = vec_add(temp_v0_4, vec_scale(temp_s0_3, scale));
            M2C_FIELD(temp_s3_2, s128 *, 0x10) = temp_v0_4;
            M2C_FIELD(temp_s3_2, s128 *, 0x20) = temp_s0_4;
            self->unk16A0.v = temp_s0_4;
            self->unk16C0.v = direction_between_flat(temp_v0_4, temp_s0_4);
            func_001714F0((s32) self, temp_v0_4, temp_s0_4, self->beamSize);
        }
    }
}
