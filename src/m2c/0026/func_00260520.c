#include "common.h"
#include "m2c_macros.h"

void func_00260468(void);
extern M2C_UNK D_0048D9C0[];

s32 func_00260520(s32 arg0, s32 arg1, s32 arg2) {
    func_00260468();
    return (s32) ((((arg1 * 6) + arg2) << 5) + ((void *)D_0048D9C0 - 0x20));
}
