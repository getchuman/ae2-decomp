#include "common.h"
#include "m2c_macros.h"

s128 func_001AE870(s64);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline s128 func_001AE870_inline(s32 a0) { return func_001AE870(a0); }

s128 func_00200658(s32 arg0) {
    s32 value7;
    s128 value6;
    s32 value3;
    s32 value1;
    s128 value5;
    void *value2;
    void *temp_v1;
    s128 var_v0;
    s32 temp_v1_2;

    var_v0 = 0;
    value7 = M2C_FIELD(arg0, s32 *, 0);
    temp_v1_2 = (value7);
    if (0 == temp_v1_2) {
        return var_v0;
    } else {
        var_v0 = 0;
        if ((temp_v1_2 - 1) < 2U) {
            temp_v1 = arg0;
            temp_v1 += 0xd0;
            value1 = M2C_FIELD(temp_v1, s32 *, 0xA8);
            if (value1 & 2) {
                value6 = M2C_FIELD(temp_v1, s128 *, 0x90);
                value5 = value6;
                return value5;
            }
            var_v0 = func_001AE870_inline(temp_v1);
            /* Duplicate return node #5. Try simplifying control flow for better match */
            return var_v0;
        }
        /* Duplicate return node #5. Try simplifying control flow for better match */
        return var_v0;
    }
}
