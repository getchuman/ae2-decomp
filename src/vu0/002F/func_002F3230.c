#include "common.h"
#include "m2c_macros.h"
#include "float_minmax.h"
#include "mmi.h"
#include "matrix_stack.h"

Sprite *func_0018A3F8(s32);
s32 func_0034BE98(s32);
extern f32 D_003B2164[];
extern M2C_UNK D_00521D28[];
extern f32 D_0053293C;
extern f32 D_00532940;
extern f32 D_00532944;
extern f32 D_00532948;
extern f32 D_0053294C;
typedef union { s128 q; f32 f[4]; s32 w[4]; s64 d[2]; } Vector;

void func_002F3230(s32 arg0, s32 arg1, s32 arg2, s128 arg3, f32 fparg0, f32 fparg1) {
    f32 temp_f1;
    f32 var_f20;
    f32 var_f21;
    f32 var_f22;
    f32 var_f23;
    s128 var_s1;
    Sprite *var_s0;

    var_s1 = arg3;
    var_f21 = fparg1;
    var_f20 = fparg0;
    if (arg2 == 0) {
        var_f23 = 0.0f;
        var_f22 = 1.0f;
    } else {
        temp_f1 = (f32) (arg2 + arg1);
        var_f23 = (f32) arg0 / temp_f1;
        var_f22 = (f32) arg1 / temp_f1;
        var_f22 = float_max(var_f22, D_0053293C);
    }
    var_s0 = func_0018A3F8(0);
    var_s0->unk4 = 1;
    var_s0->unk8 = 6;
    var_s0->unkC = func_0034BE98((s32) (void *)D_00521D28);
    set_colors(var_s0, var_s1);
    var_s0->unk80 = 8;
    var_s0->unk82 = 0x1C08;
    var_s0->unk84 = 0x80;
    var_s0->unk86 = 0x200;
    M2C_FIELD(var_s0, Vector *, 0x10).q = vec_set(var_f20, var_f21, 0.0f, 0.0f);
    M2C_FIELD(var_s0, Vector *, 0x30).q = vec_set(0.015625f / D_003B2164[0], D_00532940, 0.0f, 0.0f);
    M2C_FIELD(var_s0, Vector *, 0x50).q = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
    var_s0 = func_0018A3F8(0);
    var_s0->unk4 = 1;
    var_s0->unk8 = 7;
    var_s0->unkC = func_0034BE98((s32) (void *)D_00521D28);
    set_colors(var_s0, var_s1);
    var_s0->unk80 = 0x88;
    var_s0->unk82 = 0x1C08;
    var_s0->unk84 = 0x40;
    var_s0->unk86 = 0x40;
    M2C_FIELD(var_s0, Vector *, 0x10).q = vec_set(var_f20 + 0.00390625f, var_f21 + (var_f23 * D_00532944) + D_00532948, 0.0f, 0.0f);
    M2C_FIELD(var_s0, Vector *, 0x30).q = vec_set(0.0078125f / D_003B2164[0], var_f22 * D_0053294C, 0.0f, 0.0f);
    M2C_FIELD(var_s0, Vector *, 0x50).q = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
}
