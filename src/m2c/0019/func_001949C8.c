#include "common.h"
#include "m2c_macros.h"
#include "version.h"

s32 func_00194660(s128);
s32 func_001946E0(s128);
s32 func_00195048(s128);

void func_001949C8(s128 arg0, f32 fparg0) {
    s32 temp_s2;
    s32 var_s1;
    s32 var_v0;
    void *temp_v0;

    temp_s2 = func_001946E0(arg0);
    var_s1 = func_00194660(arg0);
    temp_v0 = func_00195048(arg0);
    M2C_FIELD(temp_v0, f32 *, BY_VERSION(0x54, 0x4C)) = fparg0;
    if (temp_s2 > 0) {
        var_v0 = temp_s2;
        do {
            var_v0 -= 1;
            M2C_FIELD(var_s1, f32 *, 0x14) = fparg0;
            var_s1 += 0xE0;
        } while (var_v0 != 0);
    }
    M2C_FIELD(temp_v0, s32 *, 0xC) = (s32) (M2C_FIELD(temp_v0, s32 *, 0xC) | 0x80000);
}
