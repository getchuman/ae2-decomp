#include "common.h"
#include "mmi.h"
#include "vu0.h"

/* The names are guesses. */
typedef struct {
    u8 unk0[0x2C];
    f32 front, back, right, left;
} Tilt;
typedef struct {
    u8 unk0[0x8A0];
    VecUnion pos;
    u8 unk8B0[0xCC];
    s32 unk97C;
    u8 unk980[0x24];
    f32 unk9A4;
} Hero;
typedef struct {
    u8 unk0[0x54];
    Tilt *tilt;
    u8 unk58[0x1D8];
    VecUnion pos;
    u8 unk240[0x40];
    VecUnion ahead;
    u8 unk290[0x2D1];
    s8 unk561;
    u8 unk562[0x36];
    f32 unk598;
} Self;

f32 func_001A2C40(f32);
Hero *func_002C3258(s32);
extern u32 D_003B20E4[];

/* Tilts the thing towards the hero that stands on it. */
void func_002C9260(Self *self) {
    Hero *hero = func_002C3258(0);

    if (hero->pos.f[1] < self->pos.f[1]) {
        return;
    }
    if (hero->unk97C != 0 && hero->unk9A4 > 0.0f) {
        return;
    }
    {
        s128 way = vec_with_y(vec_sub(hero->pos.v, self->pos.v), 0.0f);
        s128 side = vec_set(-self->ahead.f[2], 0.0f, self->ahead.f[0], 0.0f);
        f32 ahead = vec_x(vec_dot(self->ahead.v, way));
        f32 across = vec_x(vec_dot(side, way));

        ahead *= 0.013962631f;
        across *= 0.013962631f;
        if (self->unk561 == 0) {
            Tilt *tilt = self->tilt;

            tilt->front = 0.0f;
            tilt->right = 0.0f;
            tilt->left = across;
            tilt->back = ahead;
            self->unk598 = 0.4999999702f;
        } else {
            Tilt *tilt = self->tilt;

            tilt->left = 0.0f;
            tilt->back = 0.0f;
            tilt->right = across;
            tilt->front = ahead;
            self->unk598 = func_001A2C40((f32) (D_003B20E4[0] * 4 % 360) * 3.1415926f * 0.0055555553f - 1.5707963f) * 0.4f;
        }
    }
}
