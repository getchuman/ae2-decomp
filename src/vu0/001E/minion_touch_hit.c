#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "objects/minion.h"

s32 func_001C6028(s128, s128, s64, s32, f32);
s128 body_direction(s32);
s32 func_002087A8(s32);

void minion_touch_hit(s32 arg0, Minion *self) {
    s128 temp_s0;

    temp_s0 = mat_apply(func_002087A8(self->unk90), vec_unit_w());
    func_001C6028(temp_s0, body_direction(self->model), self->unk70, 0x17, self->config->radius * 0.25f);
}
