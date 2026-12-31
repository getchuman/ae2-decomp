#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
#include "version.h"
s32 sound_play_at(s32, s128, f32);
s32 effect_make_turned(s128, s128, s128, f32);
void func_00139C28(s32, s32);
void bs_common_step(s32);
s128 bs_place(s32);
void bs_set_place(s32, s128);
s32 func_0013E948(s32, s128, s32);
void bs_effect_stop(s32);
void func_0013ECF8(s32, f32, f32, f32, f32);
void func_0013ED10(s32, f32);
s32 func_0013ED70(s32);
void func_0013EDA0(s32);
void boss_pink_psychic_voice(s32);
void bs_pink_psychic_move_straight(s32);
void bs_pink_psychic_move_sides(s32);
void bs_pink_psychic_move_hop(s32);
s32 object_work(s32, s32);
void object_delete(s32);
void object_remove(s32);
void camera_shake(f32, f32, f32, s32);
void func_0013EB78(s32);
s32 func_0013EB08(s32, s128, f32, f32, f32, s32, s32, s32);
extern s128 D_004EFAB0[];
static inline s128 vec_high(s128 v) {
    __asm__("pcpyud %0,%1,$0" : "=r"(v) : "r"(v));
    return v;
}
static inline void down(s32 *n) {
    s32 v = *n;

    if (v-- <= 0) {
        v = 0;
    }
    *n = v;
}

s128 bs_pink_psychic_step(s32 arg0) {
    s32 self = object_work(arg0, 0);
    s32 low = 0;

    switch (M2C_FIELD(self, u32 *, 0x734)) {
    case 0:
        M2C_FIELD(self, s32 *, 0x734)++;
        break;
    case 1:
        func_0013EB08(self, M2C_FIELD(self, s128 *, 0x840), 0.0f, 0.0f, 120.0f, 0, 1, 0);
        func_0013ECF8(self, 4.0f, 0.0f, 0.0f, 120.0f);
        M2C_FIELD(self, s32 *, 0x738) = FRAMES(0x78);
        M2C_FIELD(self, s32 *, 0x734)++;
        break;
    case 2:
        if (--M2C_FIELD(self, s32 *, 0x738) <= 0) {
            func_0013EDA0(self);
            func_0013EB78(self);
            M2C_FIELD(self, s32 *, 0x738) = FRAMES(0x10);
            M2C_FIELD(self, s32 *, 0x734)++;
        }
        break;
    case 3:
        if (M2C_FIELD(self, s32 *, 0x738)-- <= 0) {
            func_0013ECF8(self, 0.0f, M2C_FIELD(self, f32 *, 0x744), 40.0f, 0.0f);
            func_0013ED10(self, 0.0f);
            boss_pink_psychic_voice(M2C_FIELD(self, s32 *, 0x810));
            M2C_FIELD(self, s32 *, 0x734)++;
        }
        break;
    case 4:
        func_00139C28(self + 0x2A0, 0);
        if (M2C_FIELD(M2C_FIELD(self, s32 *, 0x810), s32 *, 0x488) == 0 && func_0013E948(self, (s128) 0, 0) != 0) {
            M2C_FIELD(self, s32 *, 0x820) = 1;
        }
        if (low_float(vec_high(bs_place(self))) < -30.0f && low_float(prot3w(bs_place(self))) < 64.0f) {
            low = 1;
        }
        if (func_0013ED70(self) == 0 || low != 0) {
            if (low_float(prot3w(bs_place(self))) < 64.0f) {
                bs_set_place(self, vec_with_y(bs_place(self), 64.0f));
            }
            func_0013ECF8(self, 0.0f, M2C_FIELD(self, f32 *, 0x744), M2C_FIELD(self, f32 *, 0x740), 0.0f);
            func_0013ED10(self, 0.0f);
            camera_shake(0.6f, 14.0f, 0.0f, 0xF);
            effect_make_turned(D_004EFAB0[0], bs_place(self), (s128) 0, 2.0f);
            if (M2C_FIELD(self, s32 *, 0x814) == 1) {
                sound_play_at(M2C_FIELD(self, s32 *, 0x7E8), bs_place(self), 2.0f);
            } else {
                sound_play_at(M2C_FIELD(self, s32 *, 0x7EC), bs_place(self), 2.0f);
            }
            M2C_FIELD(self, s32 *, 0x81C) = 1;
        } else {
            M2C_FIELD(self, s32 *, 0x81C) = 0;
        }
        switch (M2C_FIELD(self, s32 *, 0x814)) {
        case 0:
            bs_pink_psychic_move_straight(self);
            break;
        case 1:
            bs_pink_psychic_move_hop(self);
            break;
        case 2:
            bs_pink_psychic_move_sides(self);
            break;
        }
        down((s32 *) (self + 0x80C));
        if (low_float(vec_high(bs_place(self))) >= 150.0f) {
            M2C_FIELD(self, s32 *, 0x734)++;
        }
        break;
    case 5:
        bs_effect_stop(self);
        object_delete(arg0);
        object_remove(arg0);
        break;
    }
    bs_common_step(self);
    return 0;
}
