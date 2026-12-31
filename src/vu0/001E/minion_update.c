#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "objects/minion.h"

void object_set_position(s32, s128);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void object_set_position_inline(s32 a0, s128 a1) { object_set_position(a0, a1); }
void object_set_direction(s32, s128);
static inline void object_set_direction_inline(s32 a0, s128 a1) { object_set_direction(a0, a1); }
s128 body_direction(s32);
s32 func_002087A8(s32);
s32 func_00209740(s32);

f32 minion_update(s32 arg0, Minion *self) {
    s32 value7;
    s32 value6;
    s128 value5;
    s32 value4;
    s32 value3;
    s32 value2;
    s32 value1;
    s32 var_v0;

    value3 = self->unk90;
    value6 = func_002087A8(value3);
    object_set_position_inline(arg0, vec_sub(mat_apply(value6, vec_unit_w()), pcpyld_0b(pextlw_a0(self->config->radius))));
    value2 = (M2C_FIELD((s32) self, u32 *, 0x88));
    value5 = body_direction(value2);
    object_set_direction_inline(arg0, value5);
    value4 = func_00209740(self->model);
    if (value4 != 0) {
        self->flags = ((self->flags) | 0x200);
    } else {
        value7 = self->flags;
        var_v0 = (value7);
        var_v0 &= ~0x200;
        self->flags = var_v0;
    }
}
