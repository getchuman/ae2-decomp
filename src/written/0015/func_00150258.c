#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
f32 func_00367A48(f32);

void func_00150258(s32 arg0) {
    f32 velocity;
    f32 x;
    f32 previous;
    s128 offset;
    s128 position;

    previous = M2C_FIELD(arg0, f32 *, 0x364);
    if ((previous > 0.0f) || (low_float(prot3w(M2C_FIELD(arg0, s128 *, 0x310))) > 95.0f)) {
        velocity = previous + M2C_FIELD(arg0, f32 *, 0x360);
        M2C_FIELD(arg0, f32 *, 0x364) = velocity;
        M2C_FIELD(arg0, f32 *, 0x368) = (f32) (M2C_FIELD(arg0, f32 *, 0x368) + velocity);
    }
    offset = vec_with_y((s128) 0, M2C_FIELD(arg0, f32 *, 0x368));
    position = vec_scale(M2C_FIELD(arg0, s128 *, 0x300), M2C_FIELD(arg0, f32 *, 0x324));
    M2C_FIELD(arg0, s128 *, 0x330) = position;
    position = vec_add(M2C_FIELD(arg0, s128 *, 0x2E0), position);
    M2C_FIELD(arg0, s128 *, 0x2E0) = position;
    M2C_FIELD(arg0, s128 *, 0x310) = vec_add(position, offset);
    x = func_00367A48((f32) M2C_FIELD(arg0, s32 *, 0x320) * 0.04f) * M2C_FIELD(arg0, f32 *, 0x394);
    offset = vec_set(x, func_00367A48((f32) M2C_FIELD(arg0, s32 *, 0x320) * 0.1f) * M2C_FIELD(arg0, f32 *, 0x398), 0.0f, 0.0f);
    M2C_FIELD(arg0, s128 *, 0x310) = vec_add(M2C_FIELD(arg0, s128 *, 0x310), offset);
    if (M2C_FIELD(arg0, f32 *, 0x35C) <= (f32) M2C_FIELD(arg0, s32 *, 0x320)) {
        M2C_FIELD(arg0, s128 *, 0x300) = vec_with_z((s128) 0, 1.0f);
    }
}
