#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "float_minmax.h"
#include "globals/D_005368D0.h"
#include "game.h"

typedef struct {
    VecUnion m[4];
    s32 texture;
    s32 model;
    s32 unk48;
    s32 unk4C;
    u8 pad_50[0xF0];
} Shape;

#define SPAD(off) M2C_MEMBER((void *) 0x70003000, VecUnion *, off)
void func_00189B58(s32);
void sprite_list_add_model(s32, s32);
f32 float_cos(f32);
s128 sound_play(s32);
void func_001C9380(s32, s128, f32);
s32 motion_find(s128);
s32 model_find(s128);
extern s32 D_00534430;

void mode_befnorma_model_draw(void) {
    Shape shape;

    if (vec_is_zero(D_005368D0.name)) {
        return;
    }

    if (!(D_003B20A0.pause & 0x8000)) {
        if (D_005368D0.state == 0) {
            D_005368D0.grow = float_min(D_005368D0.grow + 0.5f, 1.0f);
            if (D_005368D0.grow >= 1.0f) {
                D_005368D0.turn = float_mod(D_005368D0.turn + 0.3490658f, 6.2831851f);
                D_005368D0.swing *= 0.9f;
            }
            D_005368D0.size = D_005368D0.grow + float_cos(D_005368D0.turn - 1.5707963f) * 0.3f * D_005368D0.swing;
        }
        D_00534430 = (D_00534430 + 1) % 500;
    }
    mat_set_scale((void *) 0x70003210, D_005368D0.size * 0.6f);
    SPAD(0x240).v = vec_with_w(vec_sub((s128) 0, D_005368D0.center.v), 1.0f);
    func_001C9380(0x70003250, vec_normalize(D_005368D0.axis), (f32) D_00534430 * 0.012566367f);
    mat_mul((void *) 0x70003210, (void *) 0x70003250, (void *) 0x70003210);
    mat_set_scale((void *) 0x70003250, D_005368D0.center.f[3]);
    SPAD(0x280).v = vec_with_w(vec_add(D_005368D0.pos, vec_with_y((s128) 0, 2.0f * float_cos((f32) (D_00534430 * 4 % 360) * 3.1415926f * 0.0055555553f - 1.5707963f))), 1.0f);
    mat_mul(shape.m, (void *) 0x70003250, (void *) 0x70003210);
    shape.model = model_find(D_005368D0.name);
    shape.texture = motion_find(D_005368D0.texture);
    shape.unk4C = 7;
    shape.unk48 = 0;
    sprite_list_add_model((s32) &shape, 0);
    func_00189B58(0);
    if (D_005368D0.state == 1) {
        sound_play(0x26);
        sound_play(0x30);
        sound_play(0x27);
    }
}
