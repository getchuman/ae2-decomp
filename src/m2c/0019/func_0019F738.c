#include "common.h"
#include "m2c_macros.h"

void func_0019F440(s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void func_0019F440_inline(s32 a0) { func_0019F440(a0); }

s8 func_0019F738(s32 arg0) {
    s32 value6;
    f32 value5;
    s32 value4;
    f32 value3;
    f32 value2;
    s32 value1;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1_2;
    s32 var_s2;
    s32 var_v0;
    void *temp_v1;
    void *var_s0;

    var_v0 = -1;
    var_s0 = 8;
    var_s0 += arg0;
    var_s2 = 0;
    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        return var_v0;
    }
    do {
        value6 = M2C_FIELD(var_s0, s32 *, 0xC);
        temp_v0 = value6;
        if (0 < temp_v0) {
            M2C_FIELD(var_s0, s32 *, 0xC) = (s32) (temp_v0 - 1);
            M2C_FIELD(var_s0, f32 *, 0) = (f32) (M2C_FIELD(var_s0, f32 *, 0) - M2C_FIELD(var_s0, f32 *, 4));
            var_s0 += 0x18;
        } else {
            temp_v1 = M2C_FIELD(var_s0, void **, 0x10);
            if (1 & (M2C_FIELD(temp_v1, s32 *, -4))) {
                M2C_FIELD(var_s0, void **, 0x10) = (void *) (temp_v1 - 0xC);
                func_0019F440_inline((s32) var_s0);
                value4 = M2C_FIELD(var_s0, s32 *, 8);
                temp_v0_2 = value4;
                M2C_FIELD(var_s0, s32 *, 0xC) = temp_v0_2;
                value2 = M2C_FIELD(var_s0, f32 *, 4);
                value3 = (M2C_FIELD(var_s0, f32 *, 0));
                M2C_FIELD(var_s0, f32 *, 0) = (f32) (value3 + (value2 * (f32) temp_v0_2));
            } else {
                M2C_FIELD(var_s0, void **, 0x10) = (void *) (temp_v1 - 4);
                func_0019F440_inline((s32) var_s0);
            }
            var_s0 += 0x18;
        }
        var_s2 += 1;
    } while (9 > var_s2);
    temp_v1_2 = (M2C_FIELD(arg0, s32 *, 4));
    temp_v1_2 -= 1;
    M2C_FIELD(arg0, s32 *, 4) = temp_v1_2;
    return (temp_v1_2 == 0) ? -1 : 0;
}
