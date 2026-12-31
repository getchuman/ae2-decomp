#include "common.h"
#include "version.h"
#include "mmi.h"
#include "vu0.h"
#include "float_minmax.h"
#include "globals/D_003E0660.h"
#include "globals/D_0053C078.h"
#include "game.h"

/* How much wider each digit is than usual. The names are guesses. */
typedef struct {
    f32 grow[4];
    f32 unk10[4];
} Shake;

void *memset(void *, s32, u32);
void func_0019A758(u8 *, s32, f32, f32, f32, f32, f32, s128, s32);
s32 sound_play(s32);
void sound_set_volume(s32, f32);
TYPE_BY_VERSION(s32, void) func_002243B0(s128, s128, s32, s32);
s32 player_new_gadget_slot(void);
f32 player_new_gadget_fade(void);
extern u8 D_00534660[];

/* A digit that is not needed yet is drawn darker. */
static inline f32 digit_light(f32 size, s32 unused) {
    return unused ? size * 33.0f : size * 128.0f;
}

/* Draws the counter with its three digits. While the number changes, the digits shake. */
void func_00198828(f32 left, f32 top) {
    s32 value = D_003E0660.unk10;
    Shake shake;
    u8 text[16];
    f32 x, y;

    memset(&shake, 0, sizeof(shake));
    if (!(D_003B20A0.pause & 0x8000)) {
        switch (D_0053C078.state) {
        case 4: {
            s32 i;

            for (i = 0; i < 4; i++) {
                D_0053C078.size[i] = D_0053C078.size[i] * 1.12f + 0.02f;
                if (D_0053C078.size[i] >= 1.0f) {
                    D_0053C078.size[i] = 1.0f;
                }
            }
            if (D_0053C078.size[0] >= 1.0f && D_0053C078.size[1] >= 1.0f && D_0053C078.size[2] >= 1.0f) {
                if (D_0053C078.change == 0) {
                    D_0053C078.state = 2;
                    D_0053C078.wait = D_0053C078.stay;
                } else {
                    D_0053C078.wait = 4;
                    D_0053C078.state = 3;
                }
                if (D_003E0660.unk10 == 0 && D_0053C078.change < 0) {
                    D_0053C078.state = 2;
                    D_0053C078.wait = D_0053C078.stay;
                    D_0053C078.change = 0;
                }
            }
            shake.grow[0] = shake.grow[1] = shake.grow[2] = shake.grow[3] = 0.0f;
            break;
        }
        case 3: {
            f32 power = D_0053C078.wait * 0.125f + 0.5f;

            D_0053C078.size[0] = D_0053C078.size[1] = D_0053C078.size[2] = 1.0f;
            D_0053C078.size[3] = 1.0f - (random_unit() * 0.06f + 0.03f) * power;
            shake.grow[3] = D_0053C078.wait * 0.002f;
            if (D_0053C078.change != 0) {
                if (D_003E0660.unk10 % 100 == 0) {
                    D_0053C078.size[1] = 1.0f - (random_unit() * 0.08f + 0.04f) * power;
                    shake.grow[1] = D_0053C078.wait * 0.005f;
                }
                if (D_003E0660.unk10 % 10 == 0) {
                    D_0053C078.size[2] = 1.0f - (random_unit() * 0.08f + 0.04f) * power;
                    shake.grow[2] = D_0053C078.wait * 0.005f;
                }
            }
            D_0053C078.wait--;
            if (D_0053C078.wait > 0) {
                break;
            }
            if (D_0053C078.change < 0) {
                D_0053C078.change++;
                D_003E0660.unk10 = int_max(D_003E0660.unk10 - 1, 0);
                if (D_003E0660.unk10 == 0) {
                    D_0053C078.change = 0;
                }
            } else if (D_0053C078.change > 0) {
                D_0053C078.change--;
                D_003E0660.unk10++;
                if (D_003E0660.unk10 >= 1000) {
                    D_003E0660.unk10 = 999;
                }
            }
            if (D_0053C078.change == 0) {
                D_0053C078.state = 2;
                D_0053C078.wait = D_0053C078.stay;
                if (D_0053C078.shown < D_0053C078.stay) {
                    D_0053C078.shown = D_0053C078.stay;
                }
            } else {
                D_0053C078.wait = 4;
                sound_set_volume(sound_play(0x14), 0.5f);
            }
            break;
        }
        case 2:
            shake.grow[0] = shake.grow[1] = shake.grow[2] = shake.grow[3] = 0.0f;
            D_0053C078.size[0] = D_0053C078.size[1] = D_0053C078.size[2] = D_0053C078.size[3] = 1.0f;
            if (D_0053C078.stay > 0) {
                if (D_0053C078.wait > 0) {
                    D_0053C078.wait--;
                    if (D_0053C078.wait > 0) {
                        break;
                    }
                }
                if (D_0053C078.shown == 0) {
                    D_0053C078.state = 1;
                }
            }
            break;
        case 1:
            D_0053C078.size[0] *= 0.8f;
            D_0053C078.size[1] *= 0.8f;
            D_0053C078.size[2] *= 0.8f;
            D_0053C078.size[3] *= 0.8f;
            if (D_0053C078.size[3] < 0.05f) {
                D_0053C078.state = 0;
            }
            break;
        case 0:
            break;
        }
    }
    if (D_0053C078.state == 0) {
        return;
    }
    x = left;
    y = top;
    if (D_003B20A0.unkCC) {
        y += 0.06f;
    }
    if (player_new_gadget_slot() == 0 || player_new_gadget_slot() == 1 || player_new_gadget_slot() == 3) {
        x = left - player_new_gadget_fade() * 0.09f;
    }
    func_002243B0(vec_set(x + -0.04125f, D_0053C078.size[0] * (y + 0.1f) - 0.1f + 0.05f, 0.0f, 0.0f), vec_set(1.0f, 1.0f, 0.0f, 0.0f), 0x43, 0xFFFA);
    func_0019A758(D_00534660, 1, x + D_003B20A0.width_ratio * 0.0275f, D_0053C078.size[0] * (y + 0.1f) - 0.1f + 0.05f, 0.058f, 0.08f, 0.0f,
                  vec_set(128.0f, 128.0f, 128.0f, D_0053C078.size[0] * 128.0f), 0xFFFA);
    text[0] = value / 100 + '0';
    text[1] = 0;
    func_0019A758(text, 1, x + D_003B20A0.width_ratio * 0.0825f, D_0053C078.size[1] * (y + 0.1f) - 0.1f + 0.05f, shake.grow[1] + 0.055f, shake.grow[1] + 0.1f, 0.0f,
                  vec_set(128.0f, 128.0f, 128.0f, digit_light(D_0053C078.size[1], value < 100)), 0xFFFA);
    text[0] = value % 100 / 10 + '0';
    text[1] = 0;
    func_0019A758(text, 1, x + D_003B20A0.width_ratio * 0.1375f, D_0053C078.size[2] * (y + 0.1f) - 0.1f + 0.05f, shake.grow[2] + 0.055f, shake.grow[2] + 0.1f, 0.0f,
                  vec_set(128.0f, 128.0f, 128.0f, digit_light(D_0053C078.size[2], value < 10)), 0xFFFA);
    text[0] = value % 10 + '0';
    func_0019A758(text, 1, x + D_003B20A0.width_ratio * 0.19249999f, D_0053C078.size[3] * (y + 0.1f) - 0.1f + 0.05f, shake.grow[3] + 0.055f, shake.grow[3] + 0.1f, 0.0f,
                  vec_set(128.0f, 128.0f, 128.0f, D_0053C078.size[3] * 128.0f), 0xFFFA);
}
