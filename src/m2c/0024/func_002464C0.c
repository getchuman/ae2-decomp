#include "common.h"
#include "m2c_macros.h"

s32 func_00249F10(s32);
s32 WinGetLocalMem(s32);
extern M2C_UNK D_0048CC70[];

void func_002464C0(s32 arg0, f32 fparg0) {
    if (func_00249F10((s32) (void *)D_0048CC70) != 0) {
        M2C_FIELD(((arg0 * 4) + WinGetLocalMem((s32) (void *)D_0048CC70)), f32 *, 0x1CC) = fparg0;
    }
}
