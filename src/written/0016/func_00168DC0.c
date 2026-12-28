#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
void func_0013C700(s32, s128, s128);
s128 func_00168928(s32);
f32 func_00367970(f32);
f32 func_00367A48(f32);

void func_00168DC0(s32 object) {
    s32 actor = M2C_FIELD(object, s32 *, 0);
    s32 id = M2C_FIELD(object, s32 *, 0xBD0);
    s128 point;
    f32 angle, x, z, radius;
    f32 y;
    if (id != -1) {
        y = 1.0f;
        point = func_00168928(id);
        angle = 0.2f * M2C_FIELD(object, s32 *, 0xBD4);
        x = func_00367970(angle) * M2C_FIELD(object, f32 *, 0xBDC);
        z = func_00367A48(angle) * M2C_FIELD(object, f32 *, 0xBDC);
        func_0013C700(actor, point, vec_normalize(vec_set(x, y, z, 0.0f)));
        radius = M2C_FIELD(object, f32 *, 0xBDC) - 0.01f;
        M2C_FIELD(object, f32 *, 0xBDC) = radius;
        M2C_FIELD(object, s32 *, 0xBD4)++;
        if (radius <= 0.0f) {
            M2C_FIELD(object, s32 *, 0xBD0) = -1;
        }
    }
}
