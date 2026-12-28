#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "mmi.h"
s128 func_0013E678(s32);
s128 func_0013E6A8(s32);
void func_0013E9D8(s32, s128, s32, s32);
s32 func_0013EA90(s32, s128);
void func_0013EB90(s32, s128, s128, s32, f32, f32);
s128 func_0017CAC8(s128, f32);
s128 func_0017E868(s128, s128, s32);
s128 func_001B79C0(s32);

void func_00152AA8(s32 arg0) {
    s32 o = arg0;
    s128 dir = func_0017CAC8(func_0013E6A8(o), (random_unit() * 180.0f - 90.0f) * 3.1415926f * 0.0055555553f);
    s128 to = vec_scale(dir, M2C_FIELD(arg0, f32 *, 0x748));
    to = vec_add(func_0013E678(o), to);
    func_0013EB90(o, func_0017E868(func_0013E678(o), to, 0), dir, 1, M2C_FIELD(arg0, f32 *, 0x740), 0.0f);
    func_001B79C0(0x26B2);
    if (func_0013EA90(o, M2C_FIELD(arg0, s128 *, 0x780)) == 0) {
        func_0013E9D8(arg0, M2C_FIELD(arg0, s128 *, 0x780), -1, 0);
    }
}
