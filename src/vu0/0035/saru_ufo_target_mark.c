#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "objects/saru_ufo.h"

void shape_draw(s32);

void saru_ufo_target_mark(SaruUfo *self) {
    u8 sp[0xA0];
    f32 var_f1;
    s128 temp_v1;
    s128 temp_v1_2;
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_a3;
    void *temp_a4;

    temp_a4 = (s32) self + 0x7260;
    temp_a1 = M2C_FIELD(temp_a4, s32 *, 0xAC);
    temp_a2 = M2C_FIELD(self->unk7210, s32 *, 0x1C);
    if (temp_a1 != 0) {
        temp_a3 = temp_a1;
        if (temp_a1 >= temp_a2) {
            temp_a3 = (temp_a2 - 1);
        }
        var_f1 = (f32) ((temp_a2 - (temp_a3 % temp_a2)) - 0x1E) * (20.0f / (f32) temp_a2);
        if (var_f1 < 0.0f) {
            var_f1 = 0.0f;
        }
        temp_v1 = M2C_FIELD(temp_a4, s128 *, 0x90);
        temp_v1_2 = vec_with_w(temp_v1, 1.0f);
        M2C_FIELD(sp, f32 *, 0x5C) = var_f1;
        M2C_FIELD(sp, s32 *, 0x6C) = temp_a3;
        M2C_FIELD(sp, s32 *, 0x0) = 9;
        M2C_FIELD(sp, s128 *, 0x10) = temp_v1_2;
        shape_draw((s32) sp);
    }
}
