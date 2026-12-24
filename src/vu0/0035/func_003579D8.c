#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
s32 func_00184D20(s32, s128);
extern s128 D_00527500[];
s32 func_001B9A70(s128, s128, s32, s32, s64);
s32 func_001DA978(s32);
static inline void beam(s32 who, s128 a, s128 b, f32 width_a, f32 width_b, s32 c, s32 d) {
    func_001B9A70(vec_with_w(a, width_a), vec_with_w(b, width_b), c, d, (u32) func_001DA978(who));
}

void func_003579D8(s32 arg0) {
    s32 item = func_00184D20(arg0 + 0x1D0, D_00527500[0]);
    s128 a, b;

    if (item != 0) {
        a = M2C_FIELD(item, s128 *, 0x30);
        b = vec_add_to_y(a, -50.0f);
    } else {
        a = vec_add_to_y(M2C_FIELD(arg0, s128 *, 0x140), 20.0f);
        b = vec_add_to_y(M2C_FIELD(arg0, s128 *, 0x140), -10.0f);
    }
    beam(M2C_FIELD(arg0, s32 *, 0x7214), a, b, 20.0f, 6.0f, 0x60, 0x40);
}
