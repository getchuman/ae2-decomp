#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

typedef struct {
    u8 pad0[0x90];
    s32 model;
    u8 pad94[0x84C];
    s128 way;
} Object;
s32 motion_bone_matrix(s32, s128);
s32 func_001B9A70(s128, s128, s32, s32, s32);
void func_001B9AE8(s32, void *);
extern s128 D_0051F6E0[], D_0051F6F0[];

/* The row of the scratchpad with this offset. */
#define ROW(offset) M2C_MEMBER((void *)0x70003000, VecUnion *, offset)

void player_draw_shadow(Object *self) {
    s128 *a = (s128 *)motion_bone_matrix(self->model, D_0051F6E0[0]);
    s128 *b = (s128 *)motion_bone_matrix(self->model, D_0051F6F0[0]);
    VecUnion from, to, middle, way;
    f32 amount;
    s128 side;

    from.v = a[3];
    to.v = b[3];
    middle.v = vec_with_y(vec_lerp(from.v, to.v, 0.5f), from.f[1]);
    way.v = vec_with_y(vec_sub(to.v, from.v), 0.0f);
    amount = vec_x(vec_length(way.v)) * 0.5f;
    if (amount < 1.0f) {
        amount = 1.0f;
    }
    way.v = vec_scale(vec_with_y(self->way, 0.0f), amount);
    ROW(0x210).v = vec_with_w(way.v, 0.0f);
    ROW(0x220).v = ROW(0x10).v;
    ROW(0x230).f[0] = -way.f[2];
    ROW(0x230).f[1] = 0.0f;
    ROW(0x230).f[2] = way.f[0];
    ROW(0x230).f[3] = 0.0f;
    side = vec_normalize(ROW(0x230).v);
    amount = -80.0f; /* the height of the second point */
    ROW(0x230).v = vec_with_w(side, 0.0f);
    func_001B9AE8(func_001B9A70(vec_with_w(middle.v, 6.0f), vec_with_w(vec_add_to_y(middle.v, amount), 3.0f), 0x60, 0x40, 0), &ROW(0x210));
}
