#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
#include "version.h"
s32 effect_make_turned(s128, s128, s128, f32);
void bs_common_step(s32);
s128 bs_place(s32);
void func_0013E840(s32, s128);
s32 func_0013E948(s32, s128, s32);
void func_0013ECF8(s32, f32, f32, f32, f32);
s32 func_0013ED70(s32);
void func_00169FD0(s32);
s128 direction_between(s128, s128);
f32 distance_flat(s128, s128);
s128 sound_play(s32);
s32 object_work(s32, s32);
void object_remove(s32);
s32 func_0013E748(s32, s128);
extern s128 D_004F40F0[];
extern s128 D_004F4100[];

s128 bs_suikomi_step(s32 arg0) {
    s32 hit = 0;
    s32 self = object_work(arg0, 0);
    s128 step;

    if (M2C_FIELD(self, s32 *, 0x774) != 0) {
        func_00169FD0(self);
    }
    switch (M2C_FIELD(self, s32 *, 0x734)) {
    case 0:
        M2C_FIELD(self, s128 *, 0x750) = direction_between(bs_place(self), M2C_FIELD(self, s128 *, 0x780));
        M2C_FIELD(self, s32 *, 0x734)++;
        break;
    case 1:
        step = vec_scale(M2C_FIELD(self, s128 *, 0x750), PER_FRAME(M2C_FIELD(self, f32 *, 0x760)));
        M2C_FIELD(self, f32 *, 0x760) += PER_FRAME(M2C_FIELD(self, f32 *, 0x764));
        if (M2C_FIELD(M2C_FIELD(self, s32 *, 0x790), s32 *, 0xB48) != 0 && M2C_FIELD(M2C_FIELD(self, s32 *, 0x790), s32 *, 0xC10) == 0) {
            hit = func_0013E948(self, (s128) 0, 1) != 0;
        }
        if (func_0013E748(self, step) != 0 || hit != 0) {
            func_0013E840(self, vec_with_x((s128) 0, -1.0f));
            func_0013ECF8(self, 4.0f, -0.2f, 0.0f, 0.0f);
            M2C_FIELD(self, f32 *, 0x760) *= 0.8f;
            effect_make_turned(D_004F40F0[0], bs_place(self), vec_with_z((s128) 0, 1.0f), 2.0f);
            sound_play(0x801);
        }
        if (M2C_FIELD(M2C_FIELD(self, s32 *, 0x790), s32 *, 0xB48) == 0 && func_0013ED70(self) == 0) {
            func_0013ECF8(self, 0.0f, -0.1f, 0.0f, 0.0f);
        }
        if (distance_flat(bs_place(self), M2C_FIELD(self, s128 *, 0x780)) < 5.0f) {
            M2C_FIELD(self, s32 *, 0x734)++;
        }
        break;
    case 2:
        effect_make_turned(D_004F4100[0], bs_place(self), vec_with_z((s128) 0, 1.0f), 2.0f);
        sound_play(0x8A4);
        object_remove(arg0);
        break;
    }
    bs_common_step(self);
    return 0;
}
