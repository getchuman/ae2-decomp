#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
s128 func_0020BE98(s128, s128, s128);
void func_002D1908(s32, f32, f32);
void func_00301360(s32, s32);
f32 func_00301588(s32);
f32 func_00301590(s32);
s32 func_003015A0(s32);
void func_003015C0(s32, s128, s32, s32, s32, f32);
void func_00303198(s32, s32);
void func_003332F0(s32, s32, f32, f32);
extern s128 D_00520200[], D_00520210[];

s32 func_002D1108(s32 arg0) {
    s32 gauge = M2C_FIELD(arg0, s32 *, 0x734) + 0x290;
    f32 x = func_00301588(arg0);
    f32 y = func_00301590(arg0);

    if (M2C_FIELD(arg0, s32 *, 0x9C4) == 0) {
        s128 at = func_0020BE98(D_00520200[0], D_00520210[0], vec_set(0.5f, 0.5f, 0.0f, 0.0f));

        func_003332F0(3, 256, low_float(at), low_float(prot3w(at)));
    }
    func_00303198(arg0, 1);
    if (M2C_FIELD(arg0, s32 *, 0x73C) < 5) {
        if (M2C_FIELD(arg0, s32 *, 0x73C) >= 3) {
            if (func_003015A0(arg0) == 0) {
                s32 what;

                func_002D1908(arg0, x, y);
                func_00301360(arg0, 0xC8);
                what = 1;
                if (M2C_FIELD(gauge, s32 *, 0x14) != 0) {
                    what = M2C_FIELD(gauge, s32 *, 0x14) == 3 ? 0x10 : 0x11;
                }
                func_003015C0(arg0, vec_set(x + 0.0703125f, 0.075892851f, 1.0f, 1.0f), 0, what, 0xC9, 0.8320313f);
            }
        }
    }
    return 1;
}
