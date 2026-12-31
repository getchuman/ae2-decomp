#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 sound_play_at(s32, s128, f32);
void func_001E11F8(s128, s32);
void camera_shake(f32, f32, f32, s32);
s32 effect_make(s128, s128);
typedef struct { u8 p0[0x30]; s128 f30; } T003AF980;
extern T003AF980 D_003AF980;
extern M2C_UNK D_004E6530[];
extern s128 D_004E65C0;

void monkey_cyborg_break_apart(s128 arg0, s128 arg1) {
    if (vec_is_zero(arg1) != 0) {
        func_001E11F8(arg0, (s32) (void *)D_004E6530);
    } else {
        D_003AF980.f30 = arg1;
        func_001E11F8(arg0, (s32) (void *)&D_003AF980);
    }
    camera_shake(1.0f, 12.0f, 0.7f, 0x28);
    effect_make(D_004E65C0, arg0);
    sound_play_at(0x1C1, arg0, 3.0f);
    sound_play_at(0x2402, arg0, 3.0f);
}
