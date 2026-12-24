#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
s128 func_0013E678(s32);
s128 func_0013E6B0(s32);
s32 func_0013E748(s32, s128);
void func_0013E848(s32, s128);
s32 func_0013ED58(s32);
s128 func_0017C3B0(s128, s128);
s128 func_0017C778(void);
s128 func_0017CB68(s128, s128, s128, f32);

void func_00150F38(s32 arg0) {
    s128 to;

    if (M2C_FIELD(arg0, s32 *, 0x81C) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x80C) != 0 && M2C_FIELD(arg0, s32 *, 0x820) == 0) {
            s128 from = func_0013E678(arg0);

            M2C_FIELD(arg0, s128 *, 0x830) = func_0017C3B0(from, func_0017C778());
        } else {
            M2C_FIELD(arg0, s128 *, 0x830) = vec_with_z(0, 1.0f);
        }
    }
    func_0013E748(arg0, vec_scale(M2C_FIELD(arg0, s128 *, 0x830), M2C_FIELD(arg0, f32 *, 0x73C)));
    to = vec_normalize(vec_with_y(vec_scale(M2C_FIELD(arg0, s128 *, 0x830), -1.0f), 40.0f));
    func_0013E848(arg0, func_0017CB68(func_0013E6B0(arg0), vec_with_y(0, 1.0f), to, 6.2831851f));
    if (func_0013ED58(arg0) != 0) {
        M2C_FIELD(arg0, f32 *, 0x3C0) *= 1.08f;
    }
}
