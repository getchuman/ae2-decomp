#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#include "float_minmax.h"
#include "vu0.h"
f32 func_001A2C40(f32);
s128 func_00238590(s32);
void func_00238A90(s32, s128);
void func_00238DB0(s32);
void func_00238F00(s32);
s32 func_00249F10(s32);
s32 func_002CFE80(s32, s32);
f32 func_00301320(s32, s32);
s32 func_003015A0(s32);
s128 func_003022D0(s32, s32);
s128 func_003271E0(s32);
s32 func_00327200(s32);
s128 func_0032EDB8(s32);
s128 func_0032EDD0(s32);
s32 func_0032EE78(s32, s32, s32);
void func_0032EFB8(s32, f32, f32);
s32 func_00333660(s32);
void func_003336A0(void);
f32 func_003336B8(s32);
s32 func_00342F38(s128);
s32 func_00342F70(s32);
extern s128 D_00520140[];
extern s128 D_00520150[];
typedef struct { s32 state; s32 pad1[3]; s128 name, model; f32 time, frames; s32 motion; s32 pad2; s128 at; } Item;
typedef struct { u8 pad[0x20]; Item items[5]; } Menu;
typedef struct { s64 a, b; } Pair64;
Pair64 func_00238348(s128, s128, s128);
static inline void swing(s32 self, s32 work) {
    M2C_FIELD(work, f32 *, 0x284) = float_min(M2C_FIELD(work, f32 *, 0x284) + 0.2f, 3.1415926f);
    func_0032EFB8(self + 0x3C0, 0.4f, func_001A2C40(M2C_FIELD(work, f32 *, 0x284) - 1.5707963f) * 0.05f + 0.65f);
}
static inline void close(s32 window) {
    if (func_00249F10(window) != 0) {
        func_00238590(window);
    }
}

s32 func_002CFED0(s32 arg0) {
    s32 work = M2C_FIELD(arg0, s32 *, 0x734);
    f32 turn;
    s32 i, step;

    func_00301320(arg0, M2C_FIELD(work, s32 *, 0x530));
    switch (M2C_FIELD(arg0, u32 *, 0x73C)) {
    case 0:
        *(Pair64 *) (work + 0x10) = func_00238348(func_003022D0(M2C_FIELD(arg0, s32 *, 0x3F0), func_002CFE80(arg0, M2C_FIELD(work, s32 *, 0x1B4))), vec_set(0.12f, 0.68f, 0.0f, 0.0f), vec_set(0.78f, 0.2f, 0.0f, 0.0f));
        func_00238F00(work + 0x10);
        func_00238DB0(work + 0x10);
        func_00238A90(work + 0x10, D_00520140[0]);
        M2C_FIELD(work, f32 *, 0x284) = 3.1415926f;
        M2C_FIELD(arg0, s32 *, 0x73C) = 1;
        break;
    case 1:
        if (func_0032EE78(work + 0x1D0, func_002CFE80(arg0, M2C_FIELD(work, s32 *, 0x1B0)), 0) != 0) {
            if (M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x734), s32 *, 0x538) <= ++M2C_FIELD(work, s32 *, 0x1B0)) {
                for (i = 0; i < 5; i++) {
                    if (((Menu *) work)->items[i].state != -1) {
                        ((Menu *) work)->items[i].name = func_0032EDB8(i);
                        ((Menu *) work)->items[i].model = func_0032EDD0(i);
                        ((Menu *) work)->items[i].time = 0.0f;
                        ((Menu *) work)->items[i].frames = (f32) (func_00342F70(func_00342F38(func_0032EDD0(i))) - 1);
                        ((Menu *) work)->items[i].state = 1;
                    }
                }
                M2C_FIELD(arg0, s32 *, 0x73C) = 2;
            }
        }
        swing(arg0, work);
        break;
    case 2:
        swing(arg0, work);
        func_003336A0();
        M2C_FIELD(arg0, s32 *, 0x73C) = 3;
        break;
    case 3:
        swing(arg0, work);
        for (i = 0; i < 5; i++) {
            if (((Menu *) work)->items[i].state != -1) {
                if (func_00327200(((Menu *) work)->items[i].motion) == 0) {
                    ((Menu *) work)->items[i].at = func_003271E0(((Menu *) work)->items[i].motion);
                }
                ((Menu *) work)->items[i].time = float_mod(((Menu *) work)->items[i].time + 1.0f, ((Menu *) work)->items[i].frames);
                ((Menu *) work)->items[i].state = 2;
            }
        }
        M2C_FIELD(work, f32 *, 0x1C8) += (1.0f - M2C_FIELD(work, f32 *, 0x1C8)) * 0.15000004f;
        turn = func_003336B8(M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x734), s32 *, 0x538));
        if (turn != 0.0f) {
            M2C_FIELD(work, f32 *, 0x284) = 0.0f;
            do {
                step = turn < 0.0f ? 1 : -1;
                M2C_FIELD(work, s32 *, 0x1B4) = (M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x734), s32 *, 0x538) + M2C_FIELD(work, s32 *, 0x1B4) - step) % M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x734), s32 *, 0x538);
            } while (((Menu *) work)->items[func_002CFE80(arg0, M2C_FIELD(work, s32 *, 0x1B4))].state == -1);
            M2C_FIELD(work, f32 *, 0x1C4) = (f32) step;
            close(work + 0x10);
            *(Pair64 *) (work + 0x10) = func_00238348(func_003022D0(M2C_FIELD(arg0, s32 *, 0x3F0), func_002CFE80(arg0, M2C_FIELD(work, s32 *, 0x1B4))), vec_set(0.12f, 0.68f, 0.0f, 0.0f), vec_set(0.78f, 0.2f, 0.0f, 0.0f));
        func_00238F00(work + 0x10);
        func_00238DB0(work + 0x10);
            func_00238A90(work + 0x10, D_00520150[0]);
        }
        M2C_FIELD(work, f32 *, 0x1C4) *= 0.55f;
        if (float_abs(M2C_FIELD(work, f32 *, 0x1C4)) < 0.01f) {
            M2C_FIELD(work, f32 *, 0x1C4) = 0.0f;
        }
        M2C_FIELD(work, f32 *, 0x1C0) = -6.2831851f / (f32) M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x734), s32 *, 0x538) * ((f32) M2C_FIELD(work, s32 *, 0x1B4) + M2C_FIELD(work, f32 *, 0x1C4));
        if (func_00333660(0x6000) != 0) {
            close(work + 0x10);
            M2C_FIELD(work, s32 *, 0x1B8) = M2C_FIELD(work, s32 *, 0x1B4);
            M2C_FIELD(arg0, s32 *, 0x73C) = 4;
        } else if (func_00333660(0x9000) != 0) {
            close(work + 0x10);
            M2C_FIELD(arg0, s32 *, 0x73C) = 5;
        }
        break;
    case 4:
        for (i = 0; i < 5; i++) {
            if (((Menu *) work)->items[i].state != -1) {
                if (func_00327200(((Menu *) work)->items[i].motion) == 0) {
                    ((Menu *) work)->items[i].at = func_003271E0(((Menu *) work)->items[i].motion);
                }
                ((Menu *) work)->items[i].time = float_mod(((Menu *) work)->items[i].time + 1.0f, ((Menu *) work)->items[i].frames);
                ((Menu *) work)->items[i].state = 2;
            }
        }
        if (M2C_FIELD(work, s32 *, 0x280)-- < 0) {
            M2C_FIELD(arg0, s32 *, 0x73C) = 5;
        }
        break;
    case 5:
        M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x734), s32 *, 0x530) = 1;
        if (func_003015A0(arg0) != 0) {
            return 1;
        }
        break;
    }
    return 0;
}
