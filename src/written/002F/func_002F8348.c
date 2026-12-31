#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "matrix_stack.h"
#include "sprite.h"
#include "game.h"
#include "version.h"

s32 sprite_new(s32);
s32 texture_find_text(s32);

typedef struct { u8 pad[48]; s32 w, h; } Image;
extern Image D_004D6A80;

void func_002F8348(s32 arg0, f32 fparg0, f32 fparg1) {
    s32 frame;
    typedef struct { f32 x, y; } TexCoord;
    TexCoord offsets[6] = {{0,0}, {64,0}, {0,64}, {64,64}, {0,64}, {64,0}};
    s128 temp_a0_2;
    Sprite *var_s0;
    s32 var_s2;
    s32 var_s3;
    s32 var_s4;
    s32 var_s5;
    s32 var_s6;
    s32 var_s7;
    u32 temp_hi;

    if (arg0 == 0) {
        var_s6 = 1;
        var_s7 = 0x40;
    } else {
        var_s6 = 0x100;
        var_s7 = 0x80;
    }
    temp_hi = (u32) ((u32) D_003B20A0.frame >> 1) % 36U;
    var_s4 = D_004D6A80.w;
    if ((s32) temp_hi < 0x1E) {
        frame = 0;
    } else {
        frame = temp_hi - 0x1E;
    }
    var_s2 = offsets[frame].x;
    var_s3 = offsets[frame].y;
    var_s5 = D_004D6A80.h;
    var_s0 = (Sprite *)sprite_new(0);
    var_s0->unk8 = var_s6;
    var_s0->unk4 = 1;
    var_s0->unkC = texture_find_text((s32) ((void *)&D_004D6A80 + 0x20));
    set_colors(var_s0, color_set(var_s7, var_s7, var_s7, 128.0f));
    var_s0->unk80 = var_s2 * 0x10 + 8;
    var_s0->unk82 = var_s3 * 0x10 + 8;
    var_s0->unk84 = (s16) (var_s4 * 0x10);
    var_s0->unk86 = (s16) (var_s5 * 0x10);
    ((VecUnion *) &var_s0->unk10)->v = vec_set(fparg0, fparg1, 0.0f, 0.0f);
    var_s0->unk30 = vec_set(BY_VERSION((f32) var_s4 * 0.001953125f, (f32) var_s4 * 0.001953125f / D_003B20A0.width_ratio), (f32) var_s5 * (1.0f / SCREEN_HEIGHT), 0.0f, 0.0f);
    temp_a0_2 = vec_set(BY_VERSION(0.5f, 0.0f), 0.5f, 0.0f, 0.0f);
    var_s0->unk88 = 0.0f;
    var_s0->unk8C = 0.0f;
    var_s0->unk50 = temp_a0_2;
}
