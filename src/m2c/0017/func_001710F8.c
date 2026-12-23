#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_00137C10();
M2C_UNK func_001B79C0();
M2C_UNK func_00345CA0();

void func_001710F8(void *arg0) {
    s32 temp_s1;

    temp_s1 = M2C_FIELD(arg0, s32 *, 0);
    func_00345CA0(M2C_FIELD(arg0, s32 *, 0x14BC));
    func_00345CA0(M2C_FIELD(arg0, s32 *, 0x14C0));
    func_00137C10(temp_s1);
    func_001B79C0(M2C_FIELD(arg0, s32 *, 0x544));
}
