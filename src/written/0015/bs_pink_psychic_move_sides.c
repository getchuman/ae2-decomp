#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s128 bs_place(s32);
s128 func_0013E6B0(s32);
s32 func_0013E748(s32, s128);
void func_0013E848(s32, s128);
s128 func_0017CB68(s128, s128, s128, f32);

/* v with another x */
static inline s128 with_x2(s128 v, f32 x) {
    s128 low, high;
    __asm__("pextlw %0,%2,%1" : "=r"(low) : "r"(v), "r"(x));
    low = prot3w(low);
    high = pcpyud(v, v);
    __asm__("pcpyld %0,%1,%2" : "=r"(low) : "r"(high), "r"(low));
    return low;
}

void bs_pink_psychic_move_sides(s32 arg0) {
    f32 x = low_float(bs_place(arg0));

    if (x <= -70.0f || x > 70.0f) {
        M2C_FIELD(arg0, s128 *, 0x830) = with_x2(M2C_FIELD(arg0, s128 *, 0x830), -low_float(M2C_FIELD(arg0, s128 *, 0x830)));
        func_0013E848(arg0, vec_with_y((s128) 0, 1.0f));
    }
    func_0013E748(arg0, vec_scale(M2C_FIELD(arg0, s128 *, 0x830), M2C_FIELD(arg0, f32 *, 0x73C)));
    {
        s128 dir = vec_normalize(vec_with_y(vec_scale(M2C_FIELD(arg0, s128 *, 0x830), -1.0f), 3.0f));

        func_0013E848(arg0, func_0017CB68(func_0013E6B0(arg0), vec_with_y((s128) 0, 1.0f), dir, 6.2831851f));
    }
}
