#include "common.h"
#include "m2c_macros.h"

f32 func_001A2C40(f32);
f64 func_0038F818(f32);
f32 func_00390118(f64);
extern M2C_UNK D_003DE1C0[];
extern f32 D_0052DA00;

void *func_001A2E50(void) {
    f32 value1;
    void *base_D_003DE1C0 = D_003DE1C0;
    s8 *var_s1;
    s32 var_s0;
    f32 temp_f12;
    f32 temp_f21;
    f32 temp_f0;

    temp_f21 = D_0052DA00;
    var_s0 = 0;
    var_s1 = base_D_003DE1C0;
    do {
        temp_f12 = (f32) var_s0;
        temp_f0 = func_00390118(func_0038F818(temp_f12 * temp_f21 * 0.001953125f));
        M2C_FIELD(var_s1, f32 *, 0) = func_001A2C40(temp_f0 - temp_f21);
        value1 = func_001A2C40(temp_f0);
        M2C_FIELD(var_s1, f32 *, 0x800) = value1;
        var_s0 += 1;
        var_s1 = (s8 *)((u8 *)var_s1 + 4);
    } while (0x200 > var_s0);
}
