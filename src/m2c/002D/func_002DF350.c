#include "common.h"
#include "m2c_macros.h"

s32 func_002DF588(s32, s32);
s32 func_002E6580(s32);
void func_002F9FF0(s32);

void func_002DF350(s32 arg0) {
    s32 temp_a0;
    s32 var_s1;

    temp_a0 = M2C_FIELD(arg0, s32 *, 0xB4);
    var_s1 = 0;
    if (temp_a0 & 0xA8000) {
        goto block_11;
    }
    if (M2C_FIELD(arg0, s32 *, 0xC0) == 5) {
        goto block_4;
    }
    var_s1 = 1;
    goto block_9;
block_4:
    if (temp_a0 & 0x2E9F70) {
        goto block_9;
    }
    if (func_002E6580(arg0 + 0x80) != 0) {
        goto block_8;
    }
    var_s1 = 2;
    goto block_9;
block_8:
    func_002DF588(arg0, 0);
block_9:
    if (var_s1 == 0) {
        goto block_11;
    }
    M2C_FIELD(arg0, s32 *, 0xB4) = (s32) (M2C_FIELD(arg0, s32 *, 0xB4) | 0x20000000);
    func_002F9FF0(3);
block_11:
    return;
}
