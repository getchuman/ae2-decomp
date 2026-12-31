#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "matrix_stack.h"
#include "sprite.h"
#include "game.h"
#include "version.h"

s32 sprite_new(s32);
f32 float_cos(f32);
s32 texture_find_text(s32);

extern M2C_UNK D_00521D70[];

void func_002F44B8(s32 arg0, f32 fparg0, f32 fparg1, s32 arg1, s32 arg2) {
    f32 angle;
    f32 scale;
    f32 alpha;
    f32 var_f22;
    f32 var_f23;
    f32 var_f24;
    s32 var_s1;
    s32 var_s2;
    u32 temp_v1;
    void *var_s0;

    var_s1 = arg2;
    var_s2 = arg1;
    var_f24 = fparg0;
    var_f23 = fparg1;
    scale = 0.0f;
    alpha = 128.0f;
    var_s0 = (void *) arg0 + (var_s2 * 0xC30) + 0x210;
    if (!(0.0005f < M2C_FIELD(arg0, f32 *, 0x1D4))) {
        if (var_s1 != 0) {
            var_f22 = (float_cos(M2C_FIELD(var_s0, f32 *, 0x780) - 1.5707963f) * 0.3f) + 1.0f;
        } else {
            var_f22 = 1.0f;
        }
        temp_v1 = M2C_FIELD(var_s0, u32 *, 0x6E0);
        switch (temp_v1) {
        case 0:
            if (var_s1 != 0) {
                angle = M2C_FIELD(var_s0, f32 *, 0x77C);
            } else {
                angle = M2C_FIELD(var_s0, f32 *, 0x778);
            }
        scale_angle:
            scale = float_cos(angle - 1.5707963f) * 0.15f;
            break;
        case 1:
        case 2:
            if (var_s1 != 0) {
                scale = float_cos(M2C_FIELD(var_s0, f32 *, 0x77C) - 1.5707963f) * 0.15f;
            } else {
                scale = 0.0f;
            }
            if (var_s1 == 0) {
                alpha = (float_cos((2.0f * M2C_FIELD(var_s0, f32 *, 0x778)) - 1.5707963f) * 128.0f) + 64.0f;
            } else {
                alpha = 128.0f;
            }
            break;
        case 3:
        case 4:
            if (var_s1 == 0) {
                angle = M2C_FIELD(var_s0, f32 *, 0x778);
                goto scale_angle;
            }
            angle = M2C_FIELD(var_s0, f32 *, 0x77C);
            scale = float_cos(angle - 1.5707963f) * 0.15f;
            break;
        }
        scale += 1.0f;
        var_s0 = (void *) sprite_new(0);
        M2C_FIELD(var_s0, s32 *, 4) = 1;
        M2C_FIELD(var_s0, s32 *, 8) = 0xA;
        M2C_FIELD(var_s0, s16 *, 0xC) = texture_find_text((s32) (void *)D_00521D70);
        set_colors(var_s0, color_set(128.0f, 128.0f, 128.0f, alpha));
        M2C_FIELD(var_s0, s16 *, 0x80) = (s16) ((var_s2 << 0xA) + 8);
        M2C_FIELD(var_s0, s16 *, 0x82) = (s16) ((var_s1 << 0xA) + 8);
        M2C_FIELD(var_s0, s16 *, 0x84) = 0x400;
        M2C_FIELD(var_s0, s16 *, 0x86) = 0x400;
        M2C_FIELD(var_s0, VecUnion *, 0x10).v = vec_set(var_f24, var_f23, 0.0f, 0.0f);
        M2C_FIELD(var_s0, VecUnion *, 0x30).v = vec_set((scale * 0.125f * var_f22) / D_003B20A0.width_ratio, scale * (64.0f / SCREEN_HEIGHT) * var_f22, 0.0f, 0.0f);
        M2C_FIELD(var_s0, VecUnion *, 0x50).v = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
    }
}
