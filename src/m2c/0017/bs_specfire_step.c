#include "common.h"
#include "m2c_macros.h"
#include "boss/bs_specfire.h"

s32 object_work(s32, s32);
void func_0013EB08(s32, s128, f32, f32, f32, s32, s32, s32);
s32 func_0013EBB8(s32);
s32 effect_make(s128, s128);
s128 bs_place(s32);
void bs_set_size(s32, f32);
s32 func_0013E948(s32, s128, s32);
s128 sound_play(s32);
void bs_effect_stop(s32);
void object_remove(s32);
void bs_common_step(s32);
extern s128 D_004F6CE0;
extern s128 D_004F6CF0;

s128 bs_specfire_step(s32 arg0) {
    BsSpecfire *o = (BsSpecfire *) object_work(arg0, 0);
    switch (o->unk734) {
    case 0:
        func_0013EB08((s32) o, M2C_FIELD((s32) o, s128 *, 0x750), o->speed, 0.0f, 0.0f, 0, 0, 1);
        o->unk734++;
        break;
    case 1:
        if (func_0013EBB8((s32) o) == 0) {
            effect_make(D_004F6CE0, bs_place((s32) o));
            bs_set_size((s32) o, o->dmgSphere);
            func_0013E948((s32) o, 0, 0);
            sound_play(0x2591);
            bs_effect_stop((s32) o);
            o->unk734++;
        }
        if (func_0013E948((s32) o, 0, 0) != 0) {
            effect_make(D_004F6CF0, bs_place((s32) o));
            bs_effect_stop((s32) o);
            o->unk734++;
        }
        break;
    case 2:
        bs_effect_stop((s32) o);
        object_remove(arg0);
        break;
    }
    bs_common_step((s32) o);
    return 0;
}
