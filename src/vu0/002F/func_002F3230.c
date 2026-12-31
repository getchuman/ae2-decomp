#include "common.h"
#include "m2c_macros.h"
#include "float_minmax.h"
#include "mmi.h"
#include "matrix_stack.h"
#include "game.h"
#include "version.h"

Sprite *sprite_new(s32);
s32 texture_find_text(s32);
extern M2C_UNK D_00521D28[];

void func_002F3230(f32 fparg0, f32 fparg1, s32 arg0, s32 arg1, s32 arg2, s128 arg3) {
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
        var_f22 = float_max(var_f22, EUROPE(0.008928571f, 0.0078125f));
    }
    var_s0 = sprite_new(0);
    var_s0->unk4 = 1;
    var_s0->unk8 = 6;
    var_s0->unkC = texture_find_text((s32) (void *)D_00521D28);
    set_colors(var_s0, var_s1);
    var_s0->unk80 = 8;
    var_s0->unk82 = 0x1C08;
    var_s0->unk84 = 0x80;
    var_s0->unk86 = 0x200;
    M2C_FIELD(var_s0, VecUnion *, 0x10).v = vec_set(var_f20, var_f21, 0.0f, 0.0f);
    M2C_FIELD(var_s0, VecUnion *, 0x30).v = vec_set(0.015625f / D_003B20A0.width_ratio, EUROPE(0.19196427f, 0.16796875f), 0.0f, 0.0f);
    M2C_FIELD(var_s0, VecUnion *, 0x50).v = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
    var_s0 = sprite_new(0);
    var_s0->unk4 = 1;
    var_s0->unk8 = 7;
    var_s0->unkC = texture_find_text((s32) (void *)D_00521D28);
    set_colors(var_s0, var_s1);
    var_s0->unk80 = 0x88;
    var_s0->unk82 = 0x1C08;
    var_s0->unk84 = 0x40;
    var_s0->unk86 = 0x40;
    M2C_FIELD(var_s0, VecUnion *, 0x10).v = vec_set(var_f20 + 0.00390625f, var_f21 + (var_f23 * EUROPE(0.16964283f, 0.1484375f)) + EUROPE(0.0066964282f, 0.005859375f), 0.0f, 0.0f);
    M2C_FIELD(var_s0, VecUnion *, 0x30).v = vec_set(0.0078125f / D_003B20A0.width_ratio, var_f22 * EUROPE(0.1830357f, 0.16015625f), 0.0f, 0.0f);
    M2C_FIELD(var_s0, VecUnion *, 0x50).v = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
}
