#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_00238348(s32, s128, s128, s128);
s128 func_00238590(s32);
void func_00238A90(s32, s128);
s32 func_00249F10(s32);
s32 WinSetPriority(s32, s32);
extern M2C_UNK D_00522B80[];
extern M2C_UNK D_00522B90[];

void func_003023B8(s32 arg0) {
    u8 sp[0x10];
    s32 temp_s0;

    temp_s0 = arg0 + 0x3E0;
    if (func_00249F10(temp_s0) != 0) {
        func_00238590(temp_s0);
    }
    func_00238348((s32) sp, M2C_FIELD((void *)D_00522B80, s128 *, 0), vec_set(0.0f, 0.0f, 0.0f, 0.0f), vec_set(0.0f, 0.0f, 0.0f, 0.0f));
    M2C_FIELD(temp_s0, s64 *, 0) = M2C_FIELD(sp, s64 *, 0x0);
    M2C_FIELD(arg0, s64 *, 0x3E8) = M2C_FIELD(sp, s64 *, 0x8);
    WinSetPriority(temp_s0, 0x64);
    func_00238A90(temp_s0, M2C_FIELD((void *)D_00522B90, s128 *, 0));
}
