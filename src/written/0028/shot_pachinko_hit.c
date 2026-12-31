#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "version.h"

s128 sound_play(s32);
s32 sound_play_at(s32, s128, f32);
void camera_shake(f32, f32, f32, s32);
s32 effect_make_turned(s128, s128, s128, f32);
void shot_show_hit(s32, s128, s128, s32, s32);

extern M2C_UNK D_0051E4F0[];
extern M2C_UNK D_0051E500[];
extern M2C_UNK D_0051E510[];

void shot_pachinko_hit(s32 arg0, s128 arg1, s128 arg2, s32 arg3) {
    s32 mode;

    shot_show_hit(arg0, arg1, arg2, arg3, -1);
    mode = M2C_FIELD(arg0, s32 *, 0x210);
    switch (mode) {
    case 0:
        M2C_FIELD(arg0, s8 *, 0x218) = 2;
        M2C_FIELD(arg0, s32 *, 0x2E4) = FRAMES(0x50);
        M2C_FIELD(arg0, f32 *, 0x3F0) = (f32) (M2C_FIELD(arg0, f32 *, 0x3F0) * -0.1f);
        M2C_FIELD(arg0, f32 *, 0x3F4) = (f32) (M2C_FIELD(arg0, f32 *, 0x3F4) + 0.99999995f);
        M2C_FIELD(arg0, f32 *, 0x3F8) = (f32) (M2C_FIELD(arg0, f32 *, 0x3F8) * -0.1f);
        sound_play_at(0x832, M2C_FIELD(arg0, s128 *, 0x330), 0.7f);
        if (arg3 == 2) {
            sound_play(0x801);
            effect_make_turned(M2C_FIELD((void *)D_0051E4F0, s128 *, 0), arg1, arg2, (random_unit() * 0.2f) + 0.8f);
            return;
        }
        if (arg3 == 1) {
            sound_play(0x1C5);
            return;
        }
        break;
    case 1:
        effect_make_turned(M2C_FIELD((void *)D_0051E500, s128 *, 0), arg1, arg2, 1.0f);
        camera_shake(0.4f, 11.6f, 1.0f, 0x23);
        M2C_FIELD(arg0, s8 *, 0x218) = 4;
        M2C_FIELD(arg0, s128 *, 0x3F0) = 0;
        M2C_FIELD(arg0, s32 *, 0x2FC) = 0x14;
        sound_play_at(0x8A4, M2C_FIELD(arg0, s128 *, 0x330), 2.0f);
        return;
    case 2:
        M2C_FIELD(arg0, s8 *, 0x218) = 0;
        if (arg3 == mode) {
            sound_play(0x173);
            sound_play(0x801);
            effect_make_turned(M2C_FIELD((void *)D_0051E510, s128 *, 0), arg1, arg2, (random_unit() * 0.3f) + 1.2f);
            return;
        }
        if (arg3 == 1) {
            sound_play(0x1C5);
            return;
        }
        break;
    }
}
