#include "common.h"
#include "version.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "float_minmax.h"

s32 sound_play(s32);
void func_00214D78(s32);
void func_002153B8(s32, s32);
s32 auto_model_get(s32);
void debug_printf(s32, ...);
s32 motion_find(s128);

extern M2C_UNK D_00513FD0[];
extern M2C_UNK D_00513FE0[];

/* Counts the time up to 28 and hands it to the item. */
static inline void advance(s32 arg0) {
    s32 item = auto_model_get(M2C_FIELD(arg0, s32 *, 0x40));

    M2C_FIELD(arg0, f32 *, 0x50) += 1.0f;
    M2C_FIELD(arg0, f32 *, 0x50) = float_clamp(M2C_FIELD(arg0, f32 *, 0x50), 0.0f, 28.0f);
    M2C_FIELD(item, f32 *, 0x48) = M2C_FIELD(arg0, f32 *, 0x50);
}

/* Plays the sound of a level from 0 to 4. */
static inline void sound_play_level(s32 level) {
    switch (level) {
    case 0:
        sound_play(0x31F5);
        break;
    case 1:
        sound_play(0x31F6);
        break;
    case 2:
        sound_play(0x31F7);
        break;
    case 3:
        sound_play(0x31F8);
        break;
    case 4:
        sound_play(0x31F9);
        break;
    }
}

void func_002150D0(s32 arg0) {
    s32 temp_s0;
    s32 temp_v0;
    s32 temp_v0_3;
    s32 temp_v1_2;

    temp_v0_3 = M2C_FIELD(arg0, s32 *, 0x48);
    switch (temp_v0_3) {
    case 0x64:
        temp_s0 = auto_model_get(M2C_FIELD(arg0, s32 *, 0x40));
        temp_v0 = motion_find(M2C_FIELD((void *)D_00513FD0, s128 *, 0));
        M2C_FIELD(arg0, f32 *, 0x50) = 0.0f;
        M2C_FIELD(temp_s0, s32 *, 0x40) = temp_v0;
        temp_v1_2 = M2C_FIELD(arg0, s32 *, 0x24);
#ifdef VERSION_SCES_50885
        /* matching device: that a loop stood here which never runs twice, and which field its test read, is an inference. An unsigned byte
           is never below 0, and the compiler sees that only late; without the loop, the address of the jump table is not loaded by itself. */
        if ((u32) temp_v1_2 < 5) {
            do {
                s32 state;

                sound_play_level(temp_v1_2);
                state = M2C_FIELD(arg0, u8 *, 0x28);
                if (state >= 0) {
                    break;
                }
            } while ((u32) temp_v1_2 < 5);
        }
#else
        sound_play_level(temp_v1_2);
#endif
        func_002153B8(arg0, 0x67);
        return;
    case 0x67:
        advance(arg0);
        if (M2C_FIELD(arg0, s32 *, 0x4C) == 1) {
            func_00214D78(arg0);
        }
        if ((0x39 - (M2C_FIELD(arg0, s32 *, 0x24) * 0xA)) < M2C_FIELD(arg0, s32 *, 0x4C)) {
            func_002153B8(arg0, 0x69);
        }
        return;
    case 0x69:
        advance(arg0);
        debug_printf((s32) (void *)D_00513FE0);
        if (M2C_FIELD(arg0, s32 *, 0x4C) >= 6) {
            M2C_FIELD(arg0, s32 *, 0x54) = 1;
        }
        break;
    }
}
