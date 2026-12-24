#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
typedef s128 Matrix[4];
void func_00281EC8(s32, s128 *);
void func_00342D70(s32);
void func_00348628(s128 *, s32, s128);
void func_00348A68(s32);
extern s32 D_00534598;
extern s32 D_0053459C;

void func_0018F2C8(void) {
    s32 i, k;

    for (i = 0; i < D_0053459C; i++) {
        s32 item = D_00534598 + i * 0x220;
        s32 frame, state;

        if (M2C_FIELD(item, s32 *, 0) == 0) {
            continue;
        }
        frame = M2C_FIELD(item, s32 *, 0x18);
        state = 0;
        if (frame >= 0) {
            s32 step = M2C_FIELD(item, s32 *, 0x24);
            s32 length = M2C_FIELD(item, s32 *, 0x20);

            M2C_FIELD(item, s32 *, 0xC0) = frame;
            M2C_FIELD(item, f32 *, 0xC4) = M2C_FIELD(item, s32 *, 0x1C);
            M2C_FIELD(item, s32 *, 0xAC) = 0xF;
            M2C_FIELD(item, f32 *, 0xC8) = (f32) step / (f32) length;
            step++;
            M2C_FIELD(item, s32 *, 0x24) = step;
            if (step >= length) {
                M2C_FIELD(item, s32 *, 0x18) = -1;
            }
        } else {
            M2C_FIELD(item, s32 *, 0xAC) = 7;
        }
        func_00342D70(item + 0x60);
        for (k = 0; k < 2; k++) {
            s32 part = item + 0x1A0 + k * 0x40;

            if (M2C_FIELD(part, s32 *, 0) != 0) {
                Matrix m;
                s32 old = M2C_FIELD(item, s32 *, 0xA4);
                s128 name = M2C_FIELD(part, s128 *, 0x30);

                M2C_FIELD(item, s32 *, 0xA4) = M2C_FIELD(part, s32 *, 8);
                func_00348628(m, item + 0x60, name);
                M2C_FIELD(item, s32 *, 0xA4) = old;
                func_00281EC8(M2C_FIELD(part, s32 *, 4), m);
                state = M2C_FIELD(part, s32 *, 0x10);
            }
        }
        M2C_FIELD(item, s32 *, 0xAC) = 0x8000;
        if (state > 0) {
            s32 kind;

            if (state == 2) {
                kind = 1;
            } else if (state == 3) {
                kind = 2;
            } else {
                kind = 0;
            }
            M2C_FIELD(item, s32 *, 0xE4) = kind;
            M2C_FIELD(item, s32 *, 0xAC) |= 0x100;
        }
        func_00348A68(item + 0x60);
    }
}
