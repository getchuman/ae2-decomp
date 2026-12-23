#include "common.h"
#include "m2c_macros.h"

void func_001B8820(s32, s32);

void func_00254770(s32 arg0) {
    s32 temp_a1;

    temp_a1 = ((s32) M2C_FIELD(arg0, s32 *, 0x3A754) / 70) + 0x78;
    func_001B8820(1, (temp_a1 >= 0xC9) ? 0xC8 : temp_a1);
}
