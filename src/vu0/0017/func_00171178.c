#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "boss/boss_goriack.h"
void func_00137B50(s32, s32, s128, f32);
s128 name_table_value(s32, s128);
s32 effect_make_turned(s128, s128, s128, f32);
s32 effect_follow(s32, s32, s32, s32, s128);

extern VecUnion D_004F55B0;
extern VecUnion D_004F55C0;
extern VecUnion D_004F55D0;
extern VecUnion D_004F55E0;

void func_00171178(BossGoriack *self) {
    s128 temp_a1;
    s32 temp_s3;
    s32 temp_v0_3;
    s32 temp_v0_5;
    void *temp_s0;
    void *temp_s2;

    temp_s2 = (s32) self + 0x15E0;
    temp_s0 = (s32) self + 0x1540;
    temp_s3 = self->unk0;
    if (M2C_FIELD(temp_s0, s32 *, 0) == 0) {
        temp_a1 = name_table_value(temp_s3, D_004F55B0.v);
        M2C_FIELD(temp_s0, s32 *, 0) = 8;
        M2C_FIELD(temp_s0, s128 *, 0x10) = temp_a1;
        M2C_FIELD(temp_s0, s128 *, 0x20) = temp_a1;
        temp_v0_3 = effect_make_turned(D_004F55C0.v, temp_a1, vec_with_z((s128) 0, 1.0f), 4.0f);
        self->unk1680 = temp_v0_3;
        effect_follow(temp_v0_3, (s32) self + 0x1690, (s32) self + 0x16B0, 0, (s128) 0);
    }
    if (M2C_FIELD(temp_s2, s32 *, 0) == 0) {
        temp_a1 = name_table_value(temp_s3, D_004F55D0.v);
        M2C_FIELD(temp_s2, s32 *, 0) = 8;
        M2C_FIELD(temp_s2, s128 *, 0x10) = temp_a1;
        M2C_FIELD(temp_s2, s128 *, 0x20) = temp_a1;
        temp_v0_5 = effect_make_turned(D_004F55E0.v, temp_a1, vec_with_z((s128) 0, 1.0f), 4.0f);
        self->unk1684 = temp_v0_5;
        effect_follow(temp_v0_5, (s32) self + 0x16A0, (s32) self + 0x16C0, 0, (s128) 0);
    }
    func_00137B50(temp_s3, self->unk554, (s128) 0, 100.0f);
}
