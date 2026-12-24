#include "common.h"
#include "m2c_macros.h"

void *func_0022E9F8(s32, f32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void func_0022E9F8_inline(s32 a0, f32 a1) { func_0022E9F8(a0, a1); }
extern s32 D_0046D810[];
extern M2C_UNK D_00484280[];
extern u32 D_00535248;

s128 func_00233218(void *arg0) {
    f32 value3;
    f32 value2;
    f32 value1;
    s8 *var_a0;
    s8 *var_s0;
    f32 var_f1;
    f32 var_f0;
    f32 var_f20;
    s32 var_s1;

    if (D_0046D810[0] == 1) {
        if (D_00535248 == 0) {
            var_f20 = M2C_FIELD(arg0, f32 *, 0x24);
        } else {
            var_f20 = M2C_FIELD(arg0, f32 *, 0x30);
        }
    } else {
        if (D_00535248 == 0) {
            var_f20 = 0.5f * ((M2C_FIELD(arg0, f32 *, 0x24)) + (M2C_FIELD(arg0, f32 *, 0x28)));
        } else {
            var_f20 = 0.5f * (M2C_FIELD(arg0, f32 *, 0x30) + M2C_FIELD(arg0, f32 *, 0x34));
        }
    }
    var_s0 = (void *)D_00484280;
    var_a0 = (void *)D_00484280;
    for (var_s1 = 0; var_s1 < 10; var_s1++) {
        func_0022E9F8_inline(var_a0, var_f20);
        var_s0 = (s8 *)(0x200 + (s8 *)var_s0);
        var_a0 = var_s0;
    }
}
