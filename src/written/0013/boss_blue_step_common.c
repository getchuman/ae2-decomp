#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "boss/boss_blue.h"
typedef enum { E32_LOW = -0x7FFFFFFF, E32_HIGH = 0x7FFFFFFF } E32;

s128 boss_place(s32);
void boss_set_place(s32, s128);
s32 func_00139AB0(s32);
void func_00139AE0(s32);
s32 func_00142A70(s128);
s32 func_00143218(s32);
s32 func_00143570(s32, s32);
void func_001438D0(s32);
void func_00143B38(s32);
void func_00143CA8(s32);
void func_00143EF0(s32);
void func_00144138(s32);
void func_00144280(s32);
void func_00144658(s32);
void func_0017CA68(s32, s32);
s32 func_0017FF10(s128, s32);
s128 boomerang_smell_position(void);
f32 boomerang_smell(void);

void boss_blue_step_common(s32 arg0, BossBlue *self) {
    s128 side_;
    f32 sp0_x;
    s128 temp_v0;
    s128 temp_v0_2;
    s32 temp_a0;
    s32 var_v0;
    void *temp_s2;

    temp_s2 = M2C_FIELD((s32) self, void **, 0);
    if (M2C_FIELD((s32) self, E32 *, 4) != 0) {
        M2C_FIELD(temp_s2, s32 *, 0x894) = 0;
    }
    self->unk428 = func_00143218((s32) self);
    temp_a0 = M2C_FIELD((s32) self, E32 *, 4);
    if ((temp_a0 == 1) || (temp_a0 == 4) || (temp_a0 == 6) || (temp_a0 == 2)) {
        if (self->unk4C0 == 0) {
            side_ = boss_place((s32) temp_s2);
            sp0_x = vec_x(vec_distance(side_, boomerang_smell_position()));
            var_v0 = (!(sp0_x < boomerang_smell())) ? 0 : 1;
            if ((var_v0 != 0) && (func_0017FF10(boomerang_smell_position(), 2) != 0)) {
                self->unk4C0 = 1;
                func_0017CA68((s32) self + 4, 9);
                return;
            }
        }
    }
    if (M2C_FIELD((s32) self, E32 *, 4) != 9) {
        func_00144658((s32) self);
    }
    func_00143B38((s32) self);
    if (low_float(prot3w(boss_place((s32) temp_s2))) < 100.0f) {
        func_00139AE0((s32) temp_s2);
        temp_v0 = boss_place((s32) temp_s2);
        boss_set_place((s32) temp_s2, vec_with_y(temp_v0, 100.0f));
    }
    if ((func_00139AB0((s32) temp_s2) == 0) && (low_float(prot3w(boss_place((s32) temp_s2))) > 100.0f)) {
        temp_v0_2 = boss_place((s32) temp_s2);
        boss_set_place((s32) temp_s2, vec_with_y(temp_v0_2, 100.0f));
    }
    func_00143EF0((s32) self);
    if (((u32) (M2C_FIELD((s32) self, E32 *, 4) - 5) >= 3U) && (func_00143570((s32) self, func_00142A70(boss_place((s32) temp_s2))) != 0)) {
        func_0017CA68((s32) self + 4, 7);
        return;
    }
    func_00144138((s32) self);
    func_00144280((s32) self);
    if ((u32) (M2C_FIELD((s32) self, E32 *, 4) - 1) < 9U) {
        func_00143CA8((s32) self);
    }
    func_001438D0((s32) self);
}
