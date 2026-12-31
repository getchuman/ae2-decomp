#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void sound_stop(s32);
void func_0026DA30(s32, s32, s32, s32, f32, f32, f32, s32);
void effect_end(s32);
s32 effect_make_turned(s128, s128, s128, f32);
void gadget_set_free(s32, s32);
s32 player_get(s32);

extern s128 D_0051E550[], D_0051E560[];
extern s32 D_00536650;

void shot_boomerang_end(s32 arg0) {
    s128 direction;
    s32 none = -1;
    s32 state = player_get(0);

    /* Matching device: the block of its own keeps the call behind the copy of the state. */
    do { gadget_set_free(8, 0); } while (0);
    D_00536650 = 0;
    sound_stop(M2C_FIELD(state, s32 *, 0x105C));
    M2C_FIELD(state, s32 *, 0x105C) = -1;
    M2C_FIELD(state, s128 *, 0xD80) = 0;
    if (M2C_FIELD(state, s32 *, 0xDB0) != 0) {
        effect_end(M2C_FIELD(state, s32 *, 0xDB0));
        M2C_FIELD(state, s32 *, 0xDB0) = 0;
    }
    M2C_FIELD(state, s32 *, 0xC0C) = none;
    direction = vec_normalize(M2C_FIELD(arg0, s128 *, 0x3F0));
    effect_make_turned(D_0051E550[0], M2C_FIELD(arg0, s128 *, 0x330), direction, 0.5f);
    effect_make_turned(D_0051E560[0], M2C_FIELD(arg0, s128 *, 0x330), direction, 0.7f);
    M2C_FIELD(arg0, s32 *, 0x1D0) = -1;
    func_0026DA30(arg0 + 0x50, 0, 0, 1, 0.0f, -1.0f, 0.0f, 0);
}
