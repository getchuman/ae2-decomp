#include "vu0.h"
#include "m2c_macros.h"

s128 func_00207D70(s32);
extern f32 D_0052E5FC;

void func_001FE938(s32 actor) {
    s128 speed = func_00207D70(M2C_FIELD(actor, s32 *, 0x170));
    f32 horizontal = vec_x(vec_length(vec_drop_y(speed)));
    s32 config = M2C_FIELD(actor, s32 *, 0x148);

    if (M2C_FIELD(config, f32 *, 0x114) * D_0052E5FC < horizontal) {
        if (M2C_FIELD(actor, s32 *, 0x160)++ >= 11) {
            M2C_FIELD(actor, s32 *, 0x1BC) |= 4;
        }
    } else {
        M2C_FIELD(actor, s32 *, 0x160) = 0;
        M2C_FIELD(actor, s32 *, 0x1BC) &= ~4;
    }
}
