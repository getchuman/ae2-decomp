#include "common.h"
#include "m2c_macros.h"

void func_0026DA30(s32, s32, s32, s32, void *, f32, f32, f32);
s32 func_002C3A98(void);
extern M2C_UNK D_004D1DD0[];

void func_00296E78(s32 arg0, s32 arg1, f32 fparg0, s32 arg2) {
    if (func_002C3A98() != 0) {
        func_0026DA30(arg0 + 0x130, (s32) (void *)D_004D1DD0, arg1, arg2, 0xF, 0.0f, -1.0f, fparg0);
    }
}
