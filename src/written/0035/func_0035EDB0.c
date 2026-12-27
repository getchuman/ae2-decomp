#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
void func_00280FA0(s32);
s32 func_00281330(s128, s32, f32);
s32 func_00281620(s32, s128);

extern M2C_UNK D_00527E50[];

void func_0035EDB0(s32 arg0) {
    VecUnion matrix[4];
    s128 position;
    s128 translation;
    /* Matching device: keep the handle in v0 before the two calls. */
    register s32 handle __asm__("$2");

    if (M2C_FIELD(arg0, s32 *, 0x7304) == 0) {
        handle = M2C_FIELD(arg0, s32 *, 0x717C);
        __asm__("" : : "r"(handle));
        if (handle != 0) {
            func_00280FA0(handle);
            M2C_FIELD(arg0, s32 *, 0x717C) = 0;
        }
    } else {
        handle = M2C_FIELD(arg0, s32 *, 0x717C);
        __asm__("" : : "r"(handle));
        if (handle == 0) {
            mat_identity(matrix);
            position = M2C_FIELD(arg0, s128 *, 0x140);
            translation = vec_with_w(position, 1.0f);
            matrix[1].f[1] = -1.0f;
            matrix[3].v = translation;
            M2C_FIELD(arg0, s32 *, 0x717C) = func_00281330(M2C_FIELD((void *)D_00527E50, s128 *, 0), (s32) matrix, 1.0f);
            return;
        }
        func_00281620(handle, M2C_FIELD(arg0, s128 *, 0x140));
    }
}
