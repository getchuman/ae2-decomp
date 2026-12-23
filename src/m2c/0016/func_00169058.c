#include "common.h"
#include "m2c_macros.h"

void func_0013D5E8(s32);
void func_00345CA0(s32);

void func_00169058(s32 arg0) {
    s32 temp_s1;

    temp_s1 = M2C_FIELD(arg0, s32 *, 0);
    func_00345CA0(M2C_FIELD(arg0, s32 *, 0xC14));
    func_00345CA0(M2C_FIELD(arg0, s32 *, 0xC18));
    func_0013D5E8(temp_s1);
}
