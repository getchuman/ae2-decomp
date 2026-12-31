#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

s128 name_table_value(s32, s128);
void func_0013B5B8(s32, s128);
void func_0013B5D0(s32, f32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void func_0013B5D0_inline(s32 a0, f32 a1) { func_0013B5D0(a0, a1); }
void func_0013B5E8(s32, f32);
void func_0013B5F0(s32, f32);
extern M2C_UNK D_004F4040[];

void func_00169628(s32 arg0) {
    s32 var_s0;
    s32 var_s1;

    var_s0 = arg0;
    var_s1 = M2C_FIELD(var_s0, s32 *, 0);
    func_0013B5B8(var_s1, vec_add(name_table_value(var_s1, M2C_FIELD((void *)D_004F4040, s128 *, 0)), M2C_FIELD(var_s0, s128 *, 0x20)));
    if (M2C_FIELD(var_s0, s32 *, 0xB40) != 0) {
        func_0013B5E8(var_s1, M2C_FIELD(var_s0, f32 *, 0x10) + 100.0f);
    } else {
        func_0013B5E8(var_s1, M2C_FIELD(var_s0, f32 *, 0x10));
    }
    func_0013B5F0(var_s1, M2C_FIELD(var_s0, f32 *, 0x14));
    func_0013B5D0_inline(var_s1, 0.0f);
    M2C_FIELD(var_s0, s32 *, 0xBE0) = 1;
}
