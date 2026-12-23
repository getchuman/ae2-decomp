#include "common.h"
#include "m2c_macros.h"

s32 func_0038F818(f32);
u16 func_00394048(s32, s32, s32, ...);
extern M2C_UNK D_004E7380[];
extern M2C_UNK D_00534108[];

s32 func_00124DE0(s32 arg0, s32 arg1, s32 arg2, f32 *arg3, s32 arg4) {
    s32 value3;
    u16 value2;
    void *base_D_00534108;
    s32 value1;
    void *base_D_004E7380;
    s32 var_s0;
    f32 temp_f12;
    f32 *var_s2;
    s32 var_s1;

    var_s1 = arg4;
    var_s2 = arg3;
    base_D_004E7380 = D_004E7380;
    var_s0 = arg0 + func_00394048(arg0, base_D_004E7380, arg1, arg2);
    if (0 < var_s1) {
        do {
            temp_f12 = *var_s2;
            var_s2 = (f32 *)((u8 *)var_s2 + 4);
            value1 = func_0038F818(temp_f12);
            base_D_00534108 = D_00534108;
            var_s1 -= 1;
            value3 = (s32) base_D_00534108;
            value2 = func_00394048(var_s0, value3, value1);
            var_s0 += value2;
        } while (0 != var_s1);
    }
    return var_s0;
}
