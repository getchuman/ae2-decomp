#include "common.h"
#include "m2c_macros.h"
#include "boss/bs_pink_hart.h"

void object_set_position(s32, s128);
void object_set_direction(s32, s128);
s32 object_work(s32, s32);

s128 bs_pink_hart_update(s32 arg0) {
    BsPinkHart *self;

    self = (BsPinkHart *) object_work(arg0, 0);
    object_set_position(arg0, self->unk310);
    object_set_direction(arg0, self->unk2F0);
    return 0;
}
