#include "common.h"
#include "m2c_macros.h"
s32 func_003703E0(s32, s32);
void func_00370C00(s32);



void func_00370C48(void *arg0, s32 arg1) {
    u8 sp[0x10];
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0x858);
    if ((temp_v1 != 0) && (arg0 != NULL) && (M2C_FIELD(arg0, s32 *, 0xC) != 0)) {
        M2C_FIELD(sp, s32 *, 0x4) = arg1;
        M2C_FIELD(sp, s32 *, 0x0) = 0;
        func_003703E0(temp_v1, (s32) sp);
        return;
    }
    func_00370C00(arg1);
}
