#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "float_minmax.h"

f32 func_001A2D50(f32);
s32 func_001B79C0(s32);
void func_0026CAD8(void *, s128);
s32 func_0032F250(s32);
s32 func_0032F328(s32);
s32 func_0032F358(s32);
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
    u8 unused[0xA00 - 0x1E0];
    int lock;
} Menu;
extern Pad D_003E01C0;
extern int D_004DDA10[][4];
extern Menu *D_00535EC0;
extern u8 D_005E0E50[];
#define PAD D_003E01C0
#define G D_00535EC0
#define S G->state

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
                angle = func_001A2D50(z / x);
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
                func_001B79C0(22);
                S.timer = 0.0f;
                G->cursor = 0;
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
        /* Matching device: mark v0 dead and keep the index load separate from its call
           so GCC emits ordinary branches for both delay slots. */
        __asm__("" : : : "$2");
        if (func_0032F358(S.selected) <= 0) {
            int current = S.selected;
            __asm__("" : "+r"(current));
            result = func_0032F250(current);
        } else {
            func_001B79C0(24);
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
            func_001B79C0(24);
        }
    } else if (PAD.pressed & 0x9000) {
        S.alternate = 0;
        flags |= 2;
        result = -1;
    }
    if (S.flags & 1)
        func_00330A10(G);
    else
        func_0026CAD8(D_005E0E50, vec_set(0.0f, 0.0f, 0.0f, 0.0f));
    return vec_words(flags, result, S.selected, D_004DDA10[S.selected][0]);
}
