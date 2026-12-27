#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
s128 func_00184D78(s32, s128, s128, s128 *, s32);

s32 func_0035B440(s32 arg0) {
    s128 at;
    s128 hit;
    s32 self = arg0 + 0x7260;
    s128 from = M2C_FIELD(arg0, s128 *, 0x140);
    s128 to = vec_add_to_y(vec_add(from, M2C_FIELD(arg0, s128 *, 0x170)), M2C_FIELD(self, f32 *, 0x68));
    /* Matching device: preserve the result in s3 through the ground check. */
    register s32 reached __asm__("$19");

    hit = func_00184D78(M2C_FIELD(arg0, s32 *, 0x721C), from, to, &at, arg0 + 0x721C);
    {
        s32 same = vec_equal(hit, to);
        reached = 0;
        if (same == 0) {
            M2C_FIELD(arg0, s128 *, 0x170) = 0;
        } else {
            reached = 1;
        }
    }
    M2C_FIELD(arg0, s128 *, 0x140) = hit;
    /* Matching device: store the position before the height check. */
    __asm__("" ::: "memory");
    if (M2C_FIELD(arg0, f32 *, 0x144) < M2C_FIELD(self, f32 *, 0x6C)) {
        M2C_FIELD(arg0, f32 *, 0x144) = M2C_FIELD(self, f32 *, 0x6C);
        M2C_FIELD(self, s32 *, 0x68) = 0;
    }
    return reached;
}
