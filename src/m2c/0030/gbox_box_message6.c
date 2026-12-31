#include "common.h"
#include "m2c_macros.h"

void object_delete(u32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void object_delete_inline(u32 a0) { object_delete(a0); }
void object_remove(s32);
static inline void object_remove_inline(s32 a0) { object_remove(a0); }
s32 func_0033A018(s32, s32);
static inline s32 func_0033A018_inline(s32 a0, s32 a1) { return func_0033A018(a0, a1); }
extern s32 D_00535B60;

s128 gbox_box_message6(s32 arg0, s32 arg1, s128 arg2) {
    u32 value6;
    s32 value5;
    s32 value4;
    s32 value3;
    s32 value2;
    s32 value1;
    s32 temp_a0;
    s32 temp_v0;
    s32 var_s2;
    void *var_s0;

    if (func_0033A018_inline(arg0, arg1) != 0) {
        M2C_FIELD(arg1, s32 *, 0x3C0) = M2C_FIELD(arg1, s32 *, 0x3D0) = 0;
        M2C_FIELD(arg1, s32 *, 0x3C4) = 0;
        value6 = M2C_FIELD(arg1, u32 *, 0x3CC);
        D_00535B60 = M2C_FIELD(arg1, s32 *, 0x2E4) = M2C_FIELD(arg1, s32 *, 0x3C8) = 0;
        if (1 == value6) {
            var_s0 = arg1 + 0x430;
            var_s2 = 9;
            do {
                temp_v0 = M2C_FIELD(var_s0, u32 *, 0);
                if (0 != temp_v0) {
                    object_remove_inline(temp_v0);
                    value2 = (M2C_FIELD(var_s0, s32 *, 0));
                    object_delete_inline(value2);
                    M2C_FIELD(var_s0, s32 *, 0) = 0;
                }
                var_s2 -= 1;
                var_s0 += 4;
            } while (var_s2 >= 0);
            value5 = M2C_FIELD(arg1, s32 *, 0x458);
            temp_a0 = value5;
            if (0 != temp_a0) {
                object_remove_inline(temp_a0);
                value4 = M2C_FIELD(arg1, s32 *, 0x458);
                value3 = value4;
                value1 = value3;
                object_delete_inline(value1);
                M2C_FIELD(arg1, s32 *, 0x458) = 0;
            }
        }
    }
    return 0;
}
