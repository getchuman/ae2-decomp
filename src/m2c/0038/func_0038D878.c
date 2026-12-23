#include "common.h"
#include "m2c_macros.h"

void func_00384100(s32, s32, s32, ...);
void func_00384170(s32, s32, s32);
extern M2C_UNK D_0052B600[];

void func_0038D878(void *arg0, s32 arg1, s32 arg2) {
    u8 sp[0x50];
    func_00384170((s32) sp, M2C_FIELD(arg0, s32 *, 0x28) + 0x1C, 0x50);
    func_00384100(M2C_FIELD(arg0, s32 *, 0x18), (s32) (void *)D_0052B600, arg1, arg2, M2C_FIELD(arg0, s32 *, 0x20), sp);
}
