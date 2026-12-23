#include "common.h"
#include "m2c_macros.h"

s32 func_00270608(s32, s32, f32);
void func_00270E38(s32, s32);
void func_00271000(s32, s32, f32);
s32 func_002711F0(void);

void func_00328050(s32 arg0, s32 arg1) {
    f32 var_f20;
    s32 var_s0;

    if (!(M2C_FIELD(arg1, s32 *, 0x2BC) & 1)) {
        goto block_3;
    }
    var_f20 = 0.95f;
    var_s0 = -2;
    func_00270E38(M2C_FIELD(arg1, s32 *, 0x3F0), -2);
    func_00271000(0, 0xA, 0.0f);
    goto block_7;
block_3:
    if (func_002711F0() == 0) {
        goto block_5;
    }
    return;
block_5:
    var_s0 = M2C_FIELD(arg1, s32 *, 0x3F0);
    var_f20 = M2C_FIELD(arg1, f32 *, 0x3C0);
block_7:
    func_00270608(var_s0, 0, var_f20);
    return;
}
