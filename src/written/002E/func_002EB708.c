#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s32 func_001C9B50(s32, s128, s128, s128);
s32 func_001DBA28(s32, s32);

void func_002EB708(s32 self, s128 position, s128 factor) {
    s128 axis;
    s128 scale;
    s32 flags;
    s128 offset;

    if (!(M2C_FIELD(self, s32 *, 0x2BC) & 0x20) || (vec_is_zero(factor) == 0)) {
        scale = M2C_FIELD(self, s128 *, 0x540);
        axis = M2C_FIELD(self, s128 *, 0x60);
        func_001C9B50(0x70003210, vec_normalize(vec_cross(axis, vec_axis_y())), axis, vec_axis_y());
        M2C_MEMBER((void *)0x70003000, VecUnion *, 0x240).v = position;
        M2C_MEMBER((void *)0x70003000, VecUnion *, 0x240).f[3] = 1.0f;
        if (M2C_FIELD(self, s32 *, 0x2BC) & 0x20) {
            scale = vec_mul(scale, factor);
        }
        mat_scale((void *)0x70003210, (void *)0x70003210, scale);
        /* Matching device: the game reloads the flags after the matrix operation. */
        flags = M2C_FIELD(self, volatile s32 *, 0x2BC);
        if (flags & 0xC0) {
            if (flags & 0x40) {
                offset = vec_set(0.0f, 0.0f, 0.5f, 1.0f);
            } else {
                offset = vec_set(0.0f, 0.5f, 0.0f, 1.0f);
            }
            M2C_MEMBER((void *)0x70003000, VecUnion *, 0x240).v = mat_apply((void *)0x70003210, offset);
        }
        func_001DBA28(M2C_FIELD(self, s32 *, 0xC0), 0x70003210);
    }
}
