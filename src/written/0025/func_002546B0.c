#include "any_field.h"
#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

extern s32 D_003EE624[];
extern f32 D_0052F370;

s32 func_002546B0(void *obj) {
    s128 difference;
    /* Matching device: keep the intermediate vector in v1, then reload
     * the fourth component after the full vector store. */
    register s128 step __asm__("$3");
    s128 zero;
    s32 result;

    if (D_003EE624[0] >= 201) {
        zero = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
        difference = vec_sub(zero, M2C_MEMBER(obj, s128 *, 0x3AC30));
        step = vec_scale(difference, D_0052F370);
        M2C_MEMBER(obj, AnyField *, 0x3AC30).v = vec_add(M2C_MEMBER(obj, s128 *, 0x3AC30), step);
        result = 1;
        if (M2C_MEMBER(obj, volatile f32 *, 0x3AC3C) < 1.0f) {
            return result;
        }
    }
    return 0;
}
