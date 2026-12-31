#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "script_stack.h"
#include "game.h"

typedef struct {
    f32 near, far;
    f32 unk8, unkC, unk10, unk14, unk18, unk1C;
} Lens;

s128 lens_size(s32);
extern Lens D_003DD270[];
extern VecUnion D_003DD2A0[];
extern s32 D_00534720;

typedef struct {
    u8 pad0[0x40];
    VecUnion unk40[4];
} Scratch;

#define SCRATCH ((Scratch *)0x70003000)

void projection_update(s32 mode) {
    VecUnion *matrix;
    Lens *lens = D_003DD270;
    f32 near = lens->near;
    f32 far = lens->far;
    s128 size = lens_size(mode);
    f32 x = low_float(size);
    f32 y = low_float(prot3w(size));

    matrix = D_003DD2A0;
    matrix[4].f[2] = (lens->unk1C - lens->unk18) * 0.5f;
    matrix[0].v = 0;
    matrix[2].v = 0;
    matrix[1].v = 0;
    matrix[4].f[3] = 16777216.0f / (near / far);
    matrix[0].f[0] = 1.0f / (far * x);
    matrix[1].f[1] = -1.0f / (far * y);
    matrix[3].v = 0;
    matrix[4].f[0] = lens->unk10;
    matrix[2].f[2] = -(near + far) / (far * (near - far));
    matrix[5].f[2] = (lens->unk18 + lens->unk1C) * 0.5f;
    matrix[5].f[0] = 2048.0f;
    matrix[2].f[3] = -1.0f / far;
    matrix[4].f[1] = lens->unk14;
    matrix[5].f[1] = 2048.0f;
    matrix[3].f[2] = -((near + near) * far) / (far * (near - far));
    matrix[5].f[3] = 0.0f;
    D_003B20A0.width_ratio = D_00534720 == 4 ? 0.74999995f : 1.0f;
    {
        Scratch *scratch = SCRATCH;

        mat_identity(scratch->unk40);
        scratch->unk40[0].f[0] *= D_003B20A0.width_ratio;
        scratch->unk40[1].f[1] *= 1.1428571f;
    }
}
