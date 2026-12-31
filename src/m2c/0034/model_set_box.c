#include "common.h"
#include "m2c_macros.h"

s128 sphere_around_box(s128, s128);
extern s32 D_0053672C;

void model_set_box(s32 arg0, s128 arg1, s128 arg2) {
    void *temp_s0;

    temp_s0 = D_0053672C + (arg0 * 0xC00);
    M2C_FIELD(temp_s0, s128 *, 0x40) = arg1;
    M2C_FIELD(temp_s0, s128 *, 0x50) = arg2;
    M2C_FIELD(temp_s0, s128 *, 0x60) = sphere_around_box(arg1, arg2);
}
