#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
void func_001C93B8(s32, s128);
void func_001DA890(s32, s128);
s32 func_00342D70(s32);
s32 func_00342F38(s128);
void func_00345B88(s32, s32);
s32 func_00347EA0(s32, s32);
s32 func_003480D0(s128);
s32 func_00348A68(s32);

extern M2C_UNK D_004D81A0[];

#include "object_scale.h"

s128 func_0030B970(s32 arg0, s32 arg1, s128 arg2) {
    u8 sp[0x150];
    s128 var_v0;
    f32 w;
    f32 scale;
    s32 kind;

    var_v0 = (s128) 0;
    if (M2C_FIELD(arg1, s32 *, 0x80) != 0) {
        return var_v0;
    }
    if (M2C_FIELD(arg1, s32 *, 0x88) != 2) {
        return var_v0;
    }
    M2C_FIELD(sp, s128 *, 0x140) = M2C_FIELD(arg1, s128 *, 0x40);
    mat_translation((void *) 0x70003210, (sp + 0x140));
    /* Matching device: separate the scale calculation from the translation. */
    do {
        w = 1.0f;
        scale = M2C_FIELD(arg1, f32 *, 0x70) * M2C_FIELD(arg1, f32 *, 0x74);
        scale_in_place((void *) 0x70003210, scale_vector(scale, scale, scale, w));
    } while (0);
    func_001C93B8(0x70003250, M2C_FIELD(arg1, s128 *, 0x50));
    mat_mul((void *) 0x70003210, (void *) 0x70003210, (void *) 0x70003250);
    kind = *(s32 *) ((void *)D_004D81A0 + (M2C_FIELD(arg1, s32 *, 0x64) * 0x30));
    if (kind == 0) {
        goto copy_matrix;
    }
    if (kind != 1) {
        goto finish;
    }
    goto apply_matrix;
copy_matrix:
    mat_copy(sp, (void *) 0x70003210);
    M2C_FIELD(sp, s32 *, 0x44) = func_003480D0(M2C_FIELD(arg1, s128 *, 0));
    M2C_FIELD(sp, s32 *, 0x40) = func_00342F38(M2C_FIELD(arg1, s128 *, 0x10));
    M2C_FIELD(sp, f32 *, 0x48) = M2C_FIELD(arg1, f32 *, 0x68);
    M2C_FIELD(sp, s32 *, 0x4C) = 7;
    func_00342D70((s32) sp);
    if (func_00347EA0(M2C_FIELD(sp, s32 *, 0x44), (s32) sp) != 0) {
        goto finish;
    }
    func_00348A68((s32) sp);
    goto finish;
apply_matrix:
    func_00345B88(M2C_FIELD(arg1, s32 *, 0x20), 0x70003210);
finish:
    func_001DA890(arg0, M2C_FIELD(arg1, s128 *, 0x40));
    var_v0 = (s128) 0;

    return var_v0;
}
