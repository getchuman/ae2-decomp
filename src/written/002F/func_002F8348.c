#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "matrix_stack.h"
#include "sprite.h"

s32 func_0018A3F8(s32);
s32 func_0034BE98(s32);

extern u32 D_003B20E4[];
typedef struct { u8 pad[48]; s32 w, h; } Image;
extern Image D_004D6A80;

void func_002F8348(s32 arg0, f32 fparg0, f32 fparg1) {
    s32 frame;
    typedef struct { f32 x, y; } TexCoord;
    TexCoord offsets[6] = {{0,0}, {64,0}, {0,64}, {64,64}, {0,64}, {64,0}};
    f32 var_f20;
    f32 var_f21;
    s128 temp_a0_2;
    f32 temp_v1;
    Sprite *var_s0;
    /* Keep the texture coordinates in their original registers. */
    register s32 var_s2 __asm__("$18");
    register s32 var_s3 __asm__("$19");
    s32 var_s4;
    s32 var_s5;
    s32 var_s6;
    s32 var_s7;
    u32 temp_hi;
    TexCoord *uv;

    var_f21 = fparg0;
    var_f20 = fparg1;
    if (arg0 == 0) {
        var_s6 = 1;
        var_s7 = 0x40;
    } else {
        var_s6 = 0x100;
        var_s7 = 0x80;
    }
    temp_hi = (u32) ((u32) D_003B20E4[0] >> 1) % 36U;
    var_s4 = D_004D6A80.w;
    if ((s32) temp_hi < 0x1E) {
        frame = 0;
    } else {
        frame = temp_hi - 0x1E;
    }
    uv = &offsets[frame];
    var_s2 = (s32) uv->x;
    var_s3 = (s32) offsets[frame].y;
    var_s5 = D_004D6A80.h;
    var_s0 = (Sprite *)func_0018A3F8(0);
    var_s0->unk8 = var_s6;
    var_s0->unk4 = 1;
    var_s0->unkC = func_0034BE98((s32) ((void *)&D_004D6A80 + 0x20));
    temp_v1 = (f32) var_s7;
    set_colors(var_s0, color_set(temp_v1, temp_v1, temp_v1, 128.0f));
    var_s2 *= 0x10;
    var_s3 *= 0x10;
    var_s2 += 8;
    var_s3 += 8;
    var_s0->unk80 = (s16) var_s2;
    var_s0->unk82 = (s16) var_s3;
    var_s0->unk84 = (s16) (var_s4 * 0x10);
    var_s0->unk86 = (s16) (var_s5 * 0x10);
    var_s0->unk10 = vec_set(var_f21, var_f20, 0.0f, 0.0f);
    var_s0->unk30 = vec_set((f32) var_s4 * 0.001953125f, (f32) var_s5 * 0.0022321428f, 0.0f, 0.0f);
    temp_a0_2 = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
    var_s0->unk88 = 0.0f;
    var_s0->unk8C = 0.0f;
    var_s0->unk50 = temp_a0_2;
}
