#include "common.h"
#include "handle.h"
#include "m2c_macros.h"

s32 func_00249F10();
s32 func_00249FA0(s32, s32, s32, s32);
extern M2C_UNK D_0051AAA0[];
extern M2C_UNK D_005355F0[];

void WinChkValid(Handle handle) {
    func_00249F10((s32) &handle);
    func_00249FA0((s32) &handle, (s32) (void *)D_005355F0, 0x54C, (s32) (void *)D_0051AAA0);
}
