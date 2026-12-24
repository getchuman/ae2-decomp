#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_001B79C0();
void func_0029BDD8(void *, s32, s32, s32, f32);
M2C_UNK func_002C3F00();

s32 func_002ADED8(void *arg0) {
    if (M2C_FIELD(arg0, s8 *, 0x86C) != 0) return 1;
    M2C_FIELD(arg0, s32 *, 0x364) = 0xA;
        func_0029BDD8(arg0, 0x75, 1, 0, 0.4f);
        M2C_FIELD(arg0, s128 *, 0x9A0) = 0;
        M2C_FIELD(arg0, f32 *, 0x56C) = (f32) -2.9999998f;
        M2C_FIELD(arg0, s32 *, 0x978) = 0;
        M2C_FIELD(arg0, s32 *, 0x97C) = 0;
        if (M2C_FIELD(arg0, s32 *, 0x950) > 0) {
            M2C_FIELD(arg0, s32 *, 0x950) = 1;
        }
        M2C_FIELD(arg0, s8 *, 0x56B) = 0;
        func_002C3F00(3);
        func_001B79C0(0xD2);
    return 0;
}
