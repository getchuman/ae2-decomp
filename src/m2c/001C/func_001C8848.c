#include "common.h"
#include "m2c_macros.h"

s32 func_001C85F8(s32);
extern M2C_UNK D_003DD5D0[];
extern s32 D_00534734;

void func_001C8848(void) {
    func_001C85F8((s32) ((void *)D_003DD5D0 + ((D_00534734 & 1) * 0x30)));
}
