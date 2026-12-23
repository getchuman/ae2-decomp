#include "common.h"
#include "m2c_macros.h"

void func_0038D878(s32, s32, s32);
s32 func_00394048(s32, s32, ...);
extern M2C_UNK D_0052B638[];
extern M2C_UNK D_005362C0[];

void func_0038D9A0(s32 arg0, s32 arg1) {
    u8 sp[0x10];
    func_00394048((s32) sp, (s32) (void *)D_005362C0, arg1);
    func_0038D878(arg0, (s32) (void *)D_0052B638, (s32) sp);
}
