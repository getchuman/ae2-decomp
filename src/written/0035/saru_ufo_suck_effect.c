#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "objects/saru_ufo.h"
void effect_end(s32);
s32 effect_make_on(s128, s32, f32);
s32 effect_move(s32, s128);

extern M2C_UNK D_00527E50[];

void saru_ufo_suck_effect(SaruUfo *self) {
    VecUnion matrix[4];
    s128 position;
    s128 translation;
    s32 handle;

    if (self->unk7304 == 0) {
        handle = self->unk717C;

        if (handle != 0) {
            effect_end(handle);
            self->unk717C = 0;
        }
    } else {
        handle = self->unk717C;

        if (handle == 0) {
            mat_identity(matrix);
            position = self->unk140.v;
            translation = vec_with_w(position, 1.0f);
            matrix[1].f[1] = -1.0f;
            matrix[3].v = translation;
            self->unk717C = effect_make_on(M2C_FIELD((void *)D_00527E50, s128 *, 0), (s32) matrix, 1.0f);
            return;
        }
        effect_move(handle, self->unk140.v);
    }
}
