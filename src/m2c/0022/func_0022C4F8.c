#include "common.h"
#include "m2c_macros.h"

s32 func_00249F10(s32);
s32 func_0024B240(s32, s128, s32, s128);
extern s128 D_00518160[];
extern M2C_UNK D_005C25C0[];

void func_0022C4F8(void) {
    if (func_00249F10((s32) (void *)D_005C25C0) != 0) {
        func_0024B240((s32) (void *)D_005C25C0, D_00518160[0], 6, 0);
    }
}
