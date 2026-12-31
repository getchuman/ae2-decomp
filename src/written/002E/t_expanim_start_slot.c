#include "common.h"
#include "m2c_macros.h"

void arr_start_motion(s32, s32, f32, s32);
s32 arr_add(s128);
void arr_delete(s32);
void arr_set_flags(s32, s32);
void arr_unhide(s32);
s32 func_0035DEF8(s128);
typedef struct {
    u8 pad0[0x3D0];
    s128 name;
    s32 handles[4];
    s32 effects[24];
    s32 starts[4];
    s32 time;
} Actor;

void t_expanim_start_slot(s32 arg0, Actor *self, s32 slot) {
    if (self->handles[slot] >= 0) {
        arr_delete(self->handles[slot]);
    }
    self->handles[slot] = arr_add(self->name);
    self->effects[slot] = func_0035DEF8(self->name);
    arr_set_flags(self->handles[slot], 2);
    arr_unhide(self->handles[slot]);
    arr_start_motion(self->handles[slot], 0, 1.0f, 1);
    self->starts[slot] = self->time;
}
