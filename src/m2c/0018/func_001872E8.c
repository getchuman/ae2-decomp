#include "common.h"
#include "m2c_macros.h"

s32 func_00394048(s32, s32, ...);
s32 func_003A0AF8(s32, s32, ...);
extern M2C_UNK D_003B6668[];
extern M2C_UNK D_004F7CA0[];
extern M2C_UNK D_004F7CB0[];
extern s32 D_00534478;

void func_001872E8(void) {
    u8 sp[0x100];
    if (D_00534478 < 0) {
        func_00394048((s32) sp, (s32) (void *)D_004F7CA0, (void *)D_004F7CB0, (void *)D_003B6668);
        D_00534478 = func_003A0AF8((s32) sp, 3);
    }
}
