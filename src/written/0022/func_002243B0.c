#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_00224820(f32, s128, s128, s32, s32, s128, s32);
void func_00332628(f32, s32, f32, s32, s128, s128);

extern M2C_UNK D_00555F80[];

s32 func_002243B0(s128 arg0, s128 arg1, s32 mode, s32 arg3) {
    s32 kind = mode;
    f32 x;
    f32 y;
    s128 color;
    s32 code;

    /* Matching device: reuse v1 for the rotated vector after testing the mode. */
    register s128 rotated __asm__("$3");
    if (kind == 4) {
        rotated = prot3w(arg0);
        x = low_float(arg0);
        color = vec_set(128.0f, 128.0f, 128.0f, 128.0f);
        y = low_float(rotated);
        code = 0x40;
        func_00332628(x, code, y, arg3, arg1, color);
        return (s32) (void *)D_00555F80;
    }
    if (kind == 5) {
        rotated = prot3w(arg0);
        x = low_float(arg0);
        color = vec_set(128.0f, 128.0f, 128.0f, 128.0f);
        y = low_float(rotated);
        code = 4;
        func_00332628(x, code, y, arg3, arg1, color);
        return (s32) (void *)D_00555F80;
    } else {
        return func_00224820(0.0f, arg0, arg1, kind, arg3, vec_set(128.0f, 128.0f, 128.0f, 128.0f), 0);
    }
}
