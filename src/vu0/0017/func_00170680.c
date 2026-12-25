#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#include "vu0.h"
s128 func_001383B8(s32);
f32 func_00138518(s32);
s32 func_0013B488(s32);
void func_0013B4C0(s32, s32);
void func_0013B4F0(s32, s128);
void func_0013B540(s32, f32);
void func_0013B560(s32, f32);
void func_0013B578(s32, f32);
void func_0013B5D0(s32, f32);
s128 func_0017C3B0(s128, s128);
f32 func_0017C520(s128);
s128 func_0017C778(void);
s128 func_001383B8(s32);

void func_00170680(s32 arg0) {
    s32 who = M2C_FIELD(arg0, s32 *, 0);
    f32 far, angle, down, up, y;
    s128 at, way;

    if (M2C_FIELD(arg0, s32 *, 0x5E8) == 0) {
        return;
    }
    {
        at = func_001383B8(who);
        way = func_0017C3B0(at, func_0017C778());
        far = func_00138518(who);
        if (M2C_FIELD(arg0, s32 *, 0x14B8) != 0 && far < 150.0f) {
            far = 150.0f;
        }
        if (far > 350.0f) {
            func_0013B4C0(who, 0);
            func_0013B560(who, 20.0f);
            func_0013B578(who, 80.0f);
            func_0013B540(who, 0.0f);
            return;
        }
        if (func_0013B488(who) == 0) {
            func_0013B4C0(who, 3);
            func_0013B540(who, 0.0f);
        }
        angle = func_0017C520(way) * 180.0f * 0.3183099f;
        if (M2C_FIELD(arg0, s32 *, 0x148C) == 0) {
            if (angle > 45.0f) {
                angle = 45.0f;
            }
            if (angle < -45.0f) {
                angle = -45.0f;
            }
        } else {
            if (angle > 20.0f) {
                angle = 20.0f;
            }
            if (angle < -20.0f) {
                angle = -20.0f;
            }
        }
        func_0013B5D0(who, angle);
        if (far < 70.0f) {
            far = 70.0f;
        }
        if (far > 250.0f) {
            far = 250.0f;
        }
        func_0013B560(who, far * 1.6f + M2C_FIELD(arg0, f32 *, 0x10));
        down = 40.0f - far * 0.1f;
        func_0013B4F0(who, vec_only_y(down));
        y = low_float(prot3w(func_001383B8(who)));
        up = (far - 100.0f) * 0.5f - y;
        if (up < 0.0f) {
            up = 0.0f;
        }
        func_0013B578(who, up - down);
    }
}
