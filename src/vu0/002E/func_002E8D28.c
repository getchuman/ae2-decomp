#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
void func_00318620(s32, s32, s32);
f32 func_00318890(s32, s32);

void func_002E8D28(s32 arg0, void *arg1) {
    f32 speed, top;

    if (M2C_FIELD(arg0, s32 *, 0x34) & 0x4004) {
        M2C_FIELD(arg1, f32 *, 0xC4) = 0.0f;
        return;
    }
    speed = M2C_FIELD(arg0, f32 *, 0x18) + M2C_FIELD(arg0, f32 *, 0x1C) * M2C_FIELD(arg1, f32 *, 0xC4);
    if (!(M2C_FIELD(arg0, s32 *, 0x34) & 0x10002)) {
        top = M2C_FIELD(arg0, f32 *, 0x20) * func_00318890(arg0, 0);
    } else {
        top = M2C_FIELD(arg0, f32 *, 0x24) * func_00318890(arg0, 0);
    }
    speed *= func_00318890(arg0, 0);
    if (M2C_FIELD(arg0, s32 *, 0x34) & 3) {
        speed *= 0.95f;
        if (!(M2C_FIELD(arg0, s32 *, 0x34) & 0x10002)) {
            top = M2C_FIELD(arg0, f32 *, 0x20) * 0.95f * func_00318890(arg0, 0);
        } else {
            top = M2C_FIELD(arg0, f32 *, 0x24) * 0.95f * func_00318890(arg0, 0);
        }
    }
    if (speed > top) {
        speed = top;
    }
    M2C_FIELD(arg1, f32 *, 0xD4) = speed;
    M2C_FIELD(arg1, s128 *, 0x70) = vec_add(M2C_FIELD(arg1, s128 *, 0x70), vec_mul(M2C_FIELD(arg1, s128 *, 0x60), vec_set(speed, 0.0f, speed, 1.0f)));
    M2C_FIELD(arg1, f32 *, 0xC0) = vec_x(vec_length(M2C_FIELD(arg1, s128 *, 0x70)));
    M2C_FIELD(arg1, f32 *, 0xC4) += 1.0f;
    if (!(M2C_FIELD(arg0, s32 *, 0x34) & 0x10002)) {
        func_00318620(arg0, arg1, 0);
    } else {
        func_00318620(arg0, arg1, 1);
    }
}
