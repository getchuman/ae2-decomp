#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "float_minmax.h"
#include "version.h"

f32 float_atan(f32);
s32 sound_play(s32);
void timer_window_set_color(void *, s128);
s32 func_0032F168(s32);
s32 func_0032F328(s32);
void func_00330A10(void *);

typedef struct {
    int held, pressed;
    u64 repeat;
    s128 stick;
    u8 pad[16];
    float strength;
    u8 reserved;
    s8 active;
} Pad;
typedef struct {
    int pad[2];
    struct {
        float offset, timer;
        int selected, direction, idle, reserved, flags, count;
        int entries[28];
        float weights[28];
        int alternate;
    } state;
    u8 gap[0x1DC - 0x10C];
    int cursor;
    u8 unused[BY_VERSION(0xA00, 0x9F0) - 0x1E0];
    int lock;
} Menu;
extern Pad D_003E01C0;
extern int D_004DDA10[][4];
extern Menu *D_00535EC0;
extern u8 D_005E0E50[];
#define PAD D_003E01C0
#define G D_00535EC0
#define S G->state

s32 func_0032F250(s32 index) {
    return G->state.entries[index];
}

s32 func_0032F358(s32 index) {
    if (func_0032F168(G->state.entries[index]) == 0) {
        return -1;
    }
    return func_0032F328(index) != 0;
}

s128 func_0032F758(void) {
    int result = -1;
    int flags = 0;
    float move = 0.0f;
    int delta, i;
    float x, z, angle;
    S.direction = 0;
    if (PAD.strength == 0.0f && !(PAD.repeat & 0xFF0))
        G->lock = 0;
    if ((PAD.active || (PAD.repeat & 0xFF0)) && !G->lock) {
        if (PAD.active) {
            x = -low_float(prot3w(PAD.stick));
            z = low_float(PAD.stick);
            if (x == 0.0f) {
                angle = 1.5707963f;
                if (z < 0.0f)
                    angle = -1.5707963f;
            } else {
                angle = float_atan(z / x);
                if (x < 0.0f) {
                    if (z < 0.0f)
                        angle += -3.1415926f;
                    else
                        angle += 3.1415926f;
                }
            }
            if (angle < 0.0f)
                angle = 6.2831851f - float_abs(angle);
            if (angle > 0.78539813f && angle <= 2.3561943f)
                move = 1.0f;
            else if (angle > 3.9269906f && angle <= 5.4977866f)
                move = -1.0f;
        }
        if (PAD.held & 0xF0) {
            if (PAD.held & 0x80)
                move = -1.0f;
            else if (PAD.held & 0x20)
                move = 1.0f;
            else
                move = 0.0f;
        } else if (PAD.held & 0xF00) {
            if (PAD.held & 0x500)
                move = -1.0f;
            else if (PAD.held & 0xA00)
                move = 1.0f;
            else
                move = 0.0f;
        }
        if (move != 0.0f) {
            delta = move < 0.0f ? 1 : -1;
            if (S.count > 1 && S.selected - delta >= 0 && S.selected - delta <= S.count - 1) {
                S.direction = delta;
                S.offset = delta;
                S.selected = (S.count + S.selected - delta) % S.count;
                flags |= 1;
                sound_play(22);
                S.timer = 0.0f;
#ifndef VERSION_SCPS_15025
                G->cursor = 0;
#endif
            }
        }
    }
    S.offset *= 0.55f;
    if (float_abs(S.offset) < 0.01f)
        S.offset = 0.0f;
    S.timer = float_min(S.timer + 0.4f, 3.1415926f);
    if (flags)
        S.idle = 0;
    for (i = 0; i < S.count; i++)
        S.weights[i] += (1.0f - S.weights[i]) * 0.15000004f;
    if (PAD.pressed & 0x6000) {
        if (func_0032F358(S.selected) <= 0) {
            result = func_0032F250(S.selected);
        } else {
            sound_play(24);
            result = -1;
        }
        S.alternate = 0;
    } else if ((PAD.pressed & 8) && (S.flags & 1)) {
        if (func_0032F328(S.selected)) {
            result = func_0032F250(S.selected);
            S.alternate = 1;
        } else {
            result = -1;
            S.alternate = 0;
            sound_play(24);
        }
    } else if (PAD.pressed & 0x9000) {
        S.alternate = 0;
        flags |= 2;
        result = -1;
    }
    if (S.flags & 1)
        func_00330A10(G);
    else
        timer_window_set_color(D_005E0E50, vec_set(0.0f, 0.0f, 0.0f, 0.0f));
    return vec_words(flags, result, S.selected, D_004DDA10[S.selected][0]);
}
