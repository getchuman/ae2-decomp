#include "common.h"
#include "m2c_macros.h"

s32 object_work(s32, s32);
void bs_effect_start(s32, s128, s128, f32);
void func_0013E848(s32, s128);
s128 direction_between(s128, s128);
s128 bs_place(s32);
void func_0013EB08(s32, s128, f32, f32, f32, s32, s32, s32);
s32 func_0013E948(s32, s128, s32);
s32 func_0013EBB8(s32);
s32 effect_make(s128, s128);
s128 sound_play(s32);
s32 func_0013DF20(s32, s128, s32);
void bs_effect_stop(s32);
void object_remove(s32);
void bs_common_step(s32);
extern s128 D_004F15B0;
extern s128 D_004F15C0;

s128 bs_laser_step(s32 arg0) {
    s32 o = object_work(arg0, 0);
    switch (M2C_FIELD(o, s32 *, 0x734)) {
    case 0:
        bs_effect_start(o, D_004F15B0, 0, 1.0f);
        func_0013E848(o, direction_between(bs_place(o), M2C_FIELD(o, s128 *, 0x750)));
        func_0013EB08(o, M2C_FIELD(o, s128 *, 0x750), M2C_FIELD(o, f32 *, 0x73C), M2C_FIELD(o, f32 *, 0x740), 0.0f, 1, 0, 1);
        M2C_FIELD(o, s32 *, 0x734)++;
        break;
    case 1:
        func_0013E948(o, 0, 0);
        if (func_0013EBB8(o) == 0) {
            effect_make(D_004F15C0, bs_place(o));
            sound_play(0x2702);
            M2C_FIELD(o, s32 *, 0x734)++;
        }
        break;
    case 2:
        func_0013DF20(M2C_FIELD(o, s32 *, 0x760) + 0x700, bs_place(o), 0);
        M2C_FIELD(o, s32 *, 0x734)++;
        break;
    case 3:
        bs_effect_stop(o);
        object_remove(arg0);
        break;
    }
    bs_common_step(o);
    return 0;
}
