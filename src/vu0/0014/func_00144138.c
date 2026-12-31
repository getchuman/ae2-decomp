#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "boss/boss_blue.h"

s32 func_0013B488(s32);
void func_0013B4C0(s32, s32);
void func_0013B560(s32, f32);
void func_0013B578(s32, f32);
void func_0013B5F0(s32, f32);
s32 func_001429D0(s128);
s128 func_00142B98(s32);
s128 player_place(void);
s128 ground_below(s128);

void func_00144138(BossBlue *self) {
    f32 temp_v1_2;
    s128 temp_v1;
    s32 temp_s0;
    s32 temp_s2;

    temp_s0 = self->unk0;
    temp_s2 = func_001429D0(player_place());
    temp_v1 = ground_below(player_place());
    if (!(temp_s2 & 1)) {
        temp_v1_2 = low_float(prot3w(temp_v1));
        if ((temp_v1_2 >= 100.0f) && (temp_v1_2 < 101.0f)) {
            self->unk400.v = ground_below(func_00142B98(temp_s2));
        }
    }
    if (low_float(prot3w(player_place())) < 90.0f) {
        if (func_0013B488(temp_s0) != 2) {
            func_0013B4C0(temp_s0, 2);
            func_0013B5F0(temp_s0, 180.0f);
            self->unk4B8 = 1;
        }
    } else {
        if (func_0013B488(temp_s0) == 2) {
            func_0013B4C0(temp_s0, 4);
            func_0013B560(temp_s0, self->camDist);
            func_0013B578(temp_s0, self->camHeight);
        }
        self->unk4B8 = 0;
    }
}
