#include "any_field.h"
#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

extern s32 D_003EE624[];
extern f32 D_0052F370;

s32 func_002546B0(void *obj) {
    s128 difference;
    s128 step;
    s128 zero;
    s32 result;

    if (D_003EE624[0] >= 201) {
        zero = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
        difference = vec_sub(zero, M2C_MEMBER(obj, s128 *, 0x3AC30));
        M2C_FIELD(obj, AnyField *, 0x3AC30).v = vec_add(M2C_MEMBER(obj, s128 *, 0x3AC30), vec_scale(difference, D_0052F370));
        result = 1;
        if (M2C_MEMBER(obj, volatile f32 *, 0x3AC3C) < 1.0f) {
            return result;
        }
    }
    return 0;
}
