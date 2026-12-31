#include "common.h"
#include "m2c_macros.h"

void *func_00223810(s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void *func_00223810_inline(s32 a0) { return func_00223810(a0); }
u8 func_00259578(s32, f32, f32);
static inline void func_00259578_inline(s32 a0, f32 a1, f32 a2) { func_00259578(a0, a1, a2); }

s16 func_002595B8(void *arg0) {
    u32 value13;
    f32 value12;
    s32 value11;
    s32 value10;
    s32 value9;
    s32 value8;
    s32 value7;
    s32 value6;
    f32 value5;
    s32 value4;
    f32 value3;
    f32 value2;
    s32 value1;
    f32 var_f20;
    f32 var_f22;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_s0;
    s32 var_s1;
    s32 var_s2;
    s32 var_s3;

    var_s0 = arg0;
    value8 = M2C_FIELD(var_s0, s32 *, 0x14);
    value6 = value8;
    temp_v0 = value6;
    temp_v0 += 1;
    M2C_FIELD(var_s0, u32 *, 0x14) = temp_v0;
    if (6 <= temp_v0) {
        var_s1 = 1;
        if ((M2C_FIELD(func_00223810_inline(0), u32 *, 8)) == 1) {
            value4 = M2C_FIELD(var_s0, s32 *, 0xC);
            var_s2 = value4;
            value13 = M2C_FIELD(var_s0, u32 *, 0x10);
            value9 = value13;
            value10 = M2C_FIELD(var_s0, s32 *, 0x10);
            M2C_FIELD(var_s0, s32 *, 0x10) = (s32) ((value9) - ((value10) > 0));
        } else {
            value7 = M2C_FIELD(func_00223810_inline(0), s32 *, 0xC);
            var_s2 = (M2C_FIELD(var_s0, s32 *, 0xC));
            if (value7 == 1) {
                temp_v1 = M2C_FIELD(var_s0, s32 *, 0x10);
                M2C_FIELD(var_s0, u32 *, 0x10) = (s32) (((var_s2 - 1) > temp_v1) + temp_v1);
            }
        }
    } else {
        var_s2 = M2C_FIELD(var_s0, s32 *, 0xC);
    }
    value5 = M2C_FIELD(var_s0, f32 *, 4);
    value3 = value5;
    var_s1 = 0;
    value12 = M2C_FIELD(var_s0, f32 *, 8);
    var_f20 = value12;
    if (var_s2 > 0) {
        var_f22 = 16.0f;
        var_s3 = var_s2;
        var_s3 -= 1;
        do {
            if (0 == var_s1) {
                func_00259578_inline(var_s0, value3, var_f20);
                var_f20 += 16.0f;
            }
            if (var_s1 == var_s3) {
                var_f20 += 16.0f;
                func_00259578_inline(var_s0, value3, var_f20);
            }
            var_f20 += 16.0f;
            var_s1 += 1;
        } while (var_s2 > var_s1);
    }
}
