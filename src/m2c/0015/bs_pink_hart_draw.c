#include "common.h"
#include "m2c_macros.h"
#include "boss/bs_pink_hart.h"

void bs_pink_hart_draw_facing(s32, s32, s32);
s32 object_work(s32, s32);

s128 bs_pink_hart_draw(s32 arg0) {
    BsPinkHart *self;

    self = (BsPinkHart *) object_work(arg0, 0);
    if (self->unk34C != 4) {
        bs_pink_hart_draw_facing(arg0, (s32) ((u8 *) self + 0x10), 0);
    }
    return 0;
}
