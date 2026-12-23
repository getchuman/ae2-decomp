#include "common.h"
#include "m2c_macros.h"

typedef struct { s32 w[2]; } Words2;
s32 func_00381420(s32, s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline s32 func_00381420_inline(s32 a0, s32 a1) { return func_00381420(a0, a1); }

u8 func_003815C0(s32 arg0, s32 arg1) {
    s32 value2;
    s32 value1;
    s32 var_a0;
    void *var_v1;
    u32 temp_v0;
    s32 var_s0;

    var_s0 = arg0;
    temp_v0 = func_00381420_inline(arg0, arg1);
    value2 = M2C_FIELD(var_s0, s32 *, 0);
    value1 = value2;
    var_s0 = value1;
    var_a0 = var_s0;
    if ((u32) var_s0 > temp_v0) {
        var_v1 = var_a0 - 8;
        do {
            var_v1 = var_a0;
            var_v1 -= 8;
            *(Words2 *)(var_a0) = *(Words2 *)(var_v1);
            var_a0 = var_v1;
        } while (var_a0 > temp_v0);
    }
    *(Words2 *)(temp_v0) = *(Words2 *)(var_s0);
}
