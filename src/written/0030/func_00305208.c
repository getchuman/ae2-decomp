#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
s32 func_002C3208(void);
s128 func_00335FB0(s32);



s32 func_00305208(s128 arg0) {
    f32 distance;
    f32 y;
    f32 status;
    f32 x;
    s128 position;
    s32 actor;
    s32 result;

    mat_identity((void *)0x70003210);
    M2C_MEMBER((void *)0x70003000, s128 *, 0x240) = arg0;
    position = func_00335FB0(0x70003210);
    x = low_float(position);
    y = low_float(prot3w(position));
    status = (f32) low_word(prot3w(pcpyud_a0(position)));
    if (!(x > 0.0f)) {
        goto outside;
    }
    if (!(x < 1.0f)) {
        goto outside;
    }
    if (!(y > 0.0f)) {
        goto outside;
    }
    if (!(y < 1.0f)) {
        goto outside;
    }
    if (status != 0.0f) {
        goto outside;
    }
    actor = func_002C3208();
    if (actor == 0) {
        goto outside;
    }
    distance = vec_x(vec_distance(M2C_MEMBER(actor, s128 *, 0x10), arg0));
    result = 0;
    if (!(distance < 80.0f)) {
        goto outside;
    }
    if (M2C_MEMBER(actor, f32 *, 0x14) < 3.8999997f) {
        goto done;
    }
outside:
    result = 1;
done:
    return result;
}
