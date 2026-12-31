#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "script_stack.h"
#include "objects/minion.h"

void minion_set_state(s32, s32);

s32 minion_message18(s32 arg0, Minion *self) {
    s32 value1;
    s32 temp_v0;
    s32 var_v0;

    var_v0 = 0;
    if (self->unk200 != 0) {
        return var_v0;
    } else {
        var_v0 = 0;
        if (vec_is_nonzero(self->config->magnet_model) != 0) {
            temp_v0 = self->state_magnet;
            if (self->state != temp_v0) {
                value1 = (void *) self;
                minion_set_state(value1, temp_v0);
            }
            var_v0 = 2;
            self->unk250.v = script_arg(1);
            return var_v0;
        } else {
            return var_v0;
        }
    }
}
