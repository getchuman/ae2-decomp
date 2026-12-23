#include "common.h"
#include "m2c_macros.h"

s128 func_0019F828(s32);
s128 func_001AE7D8(s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline s128 func_001AE7D8_inline(s32 a0) { return func_001AE7D8(a0); }

s128 func_00200518(void *arg0) {
    s32 value1;
    s128 var_v0;
    s32 temp_v0;
    void *temp_v1;

    value1 = M2C_FIELD(arg0, s32 *, 0);
    temp_v0 = (value1);
    if (temp_v0 == 0) {
        return func_0019F828(M2C_FIELD(arg0, s32 *, 0x20));
    }
    var_v0 = 0;
    if ((u32) (temp_v0 - 1) < 2U) {
        temp_v1 = arg0 + 0x20;
        if (M2C_FIELD(temp_v1, s32 *, 0xA8) & 1) {
            return M2C_FIELD(temp_v1, s128 *, 0x80);
        } else {
            var_v0 = func_001AE7D8_inline((s32) temp_v1);
            /* Duplicate return node #7. Try simplifying control flow for better match */
            return var_v0;
        }
    }
    return var_v0;
}
