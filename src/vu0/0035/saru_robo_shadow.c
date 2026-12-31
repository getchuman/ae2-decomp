#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
s32 saru_part_find(s32, s128);
extern s128 D_00527CB0[];
s32 func_001B9A70(s128, s128, s32, s32, s64);

void saru_robo_shadow(s32 arg0) {
    s32 item = saru_part_find(arg0 + 0x1D0, D_00527CB0[0]);

    if (item != 0) {
        s128 at = M2C_FIELD(item, s128 *, 0x30);
        s128 a = vec_with_w(at, 40.0f);
        s128 b = vec_with_w(vec_add_to_y(at, -50.0f), 30.0f);

        func_001B9A70(a, b, 0x40, 0x30, 0);
    }
}
