#include "common.h"
#include "m2c_macros.h"
#include "boss/bs_specnapam.h"

void bs_move_object(s32);
s32 object_work(s32, s32);

s128 bs_specnapam_update(s32 arg0) {
    s32 value1;
    BsSpecnapam *self;
    s32 var_a0;
    s32 var_s0;
    s32 var_s2;

    var_s2 = 0;
    self = (BsSpecnapam *) object_work(arg0, 0);
    bs_move_object((s32) self);
    value1 = self->unkE010;
    if (value1 > 0) {
        var_s0 = (s32) self + 0x780;
        var_a0 = var_s0;
        do {
            bs_move_object(var_a0);
            var_s0 += 0x730;
            var_s2 += 1;
            var_a0 = var_s0;
        } while (var_s2 < self->unkE010);
    }
    return 0;
}
