#include "common.h"
#include "m2c_macros.h"

void func_00137C10(s32);
s128 func_001B79C0(s32);
void func_00345CA0(s32);

void func_001710F8(s32 arg0) {
    s32 temp_s1;

    temp_s1 = M2C_FIELD(arg0, s32 *, 0);
    func_00345CA0(M2C_FIELD(arg0, s32 *, 0x14BC));
    func_00345CA0(M2C_FIELD(arg0, s32 *, 0x14C0));
    func_00137C10(temp_s1);
    func_001B79C0(M2C_FIELD(arg0, s32 *, 0x544));
}
