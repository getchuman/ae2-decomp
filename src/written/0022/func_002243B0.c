#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "version.h"

s32 func_00224820(s128, s128, s32, s32, f32, s128, u16);
void func_00332628(f32, s32, f32, s32, s128, s128);

extern M2C_UNK D_00555F80[];

/* The Japanese version returns nothing: the code of func_001998B8 after the call shows it. */
TYPE_BY_VERSION(s32, void) func_002243B0(s128 arg0, s128 arg1, s32 mode, s32 arg3) {
#ifndef VERSION_SCPS_15025
    s128 t0;
    s32 kind = mode;
    f32 x;
    f32 y;
    s128 color;
    s32 code;

    s128 rotated;
    if (kind == 4) {
        t0 = prot3w(arg0);
        x = low_float(arg0);
        color = vec_set(128.0f, 128.0f, 128.0f, 128.0f);
        y = low_float(t0);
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
    }
    return func_00224820(arg0, arg1, kind, arg3, 0.0f, vec_set(128.0f, 128.0f, 128.0f, 128.0f), 0);
#else
    func_00224820(arg0, arg1, mode, arg3, 0.0f, vec_set(128.0f, 128.0f, 128.0f, 128.0f), 0);
#endif
}
