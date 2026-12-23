#include "common.h"
#include "m2c_macros.h"

s32 func_001432E0(s32, s32, s32);
void func_00345CA0(s32);
void func_00345D00(s32);

void func_00143708(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_a1;
    s32 temp_v0;
    s32 var_s1;
    s32 var_v0;
    void *var_s0;
    var_s1 = 0;
    var_s0 = (arg1 * 0xA) + arg0 + 0x46C;
    do {
        temp_a1 = var_s1;
        temp_v0 = func_001432E0(arg1, temp_a1, 0);
        var_v0 = var_s1 < 0xA;
        var_s1 += 1;
        if (temp_v0 != 0) {
            if (M2C_FIELD(var_s0, s8 *, 0) != 0) {
                if (arg2 != 0) {
                    func_00345D00(M2C_FIELD(temp_v0, s32 *, 0x260));
                } else {
                    func_00345CA0(M2C_FIELD(temp_v0, s32 *, 0x260));
                }
            }
        }
        var_s0 += 1;
    } while ((var_s1 < 0xA) != 0);
}
