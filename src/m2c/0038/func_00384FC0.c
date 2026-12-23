#include "common.h"
#include "m2c_macros.h"

void func_00384318(s32);
void func_00384440(s32, s32, s32);
void func_00384DF0(s32, s32);
void func_00384E80(s32);
void func_00386C80(s32);
s32 func_00387518(s32, s32);
void func_0038DA78(s32, s32, s32, s32);
extern M2C_UNK D_0052A890[];

s32 func_00384FC0(s32 arg0, s32 arg1) {
    u8 sp[0x500];

    func_0038DA78(arg0, (s32) sp, arg1, func_00387518(arg0, M2C_FIELD(arg1, s32 *, 0x10)));
    func_00384DF0((s32) sp, (s32) (sp + 0x30));
    func_00384318((s32) sp);
    func_00386C80((s32) sp);
    func_00384440((s32) sp, M2C_FIELD(sp, s32 *, 0x4) == 0x11C, (s32) (void *)D_0052A890);
    func_00384E80((s32) sp);
    return M2C_FIELD(sp, s32 *, 0x30);
}
