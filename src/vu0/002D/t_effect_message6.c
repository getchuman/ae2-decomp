#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_002D59B0(s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void func_002D59B0_inline(s32 a0) { func_002D59B0(a0); }
s32 func_0033A018(u32, s32);
static inline s32 func_0033A018_inline(s32 a0, s32 a1) { return func_0033A018(a0, a1); }

s128 t_effect_message6(s32 arg0, s32 arg1, s32 arg2) {
    s32 value2;
    s32 value1;
    void *temp_s0;
    s128 temp_v1;
    void *var_a0;

    temp_v1 = M2C_FIELD(arg1, s128 *, 0x400);
    if ((low_float(temp_v1) != 0.0f) || (0.0f != low_float(prot3w(temp_v1))) || (low_float(pcpyud_a0(temp_v1)) != 0.0f)) {
        value2 = M2C_FIELD(arg1, s32 *, 0x2E4);
        M2C_FIELD(arg1, s32 *, 0x2E4) = (s32) (value2 | 1);
    }
    if (func_0033A018_inline(arg0, arg1) != 0) {
        var_a0 = M2C_FIELD(arg1, void **, 0x3C0);
        if (var_a0 != NULL) {
            do {
                value1 = M2C_FIELD(var_a0, void **, 4);
                func_002D59B0_inline(var_a0);
                temp_s0 = value1;
                var_a0 = temp_s0;
            } while (NULL != var_a0);
            M2C_FIELD(arg1, s32 *, 0x3D0) = 0;
        } else {
            M2C_FIELD(arg1, s32 *, 0x3D0) = 0;
        }
    }
    return 0;
}
