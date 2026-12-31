#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "script_stack.h"
#include "objects/nusumi.h"
s32 func_00206220(s32, s32);
void *func_002087A8(s32);
s32 effect_make(s128, s128);
s32 player_attack_number(void);

extern M2C_UNK D_00512A40[];

s32 nusumi_on_hit(s32 arg0, Nusumi *self) {
    s32 type = low_word(script_arg(2));
    s32 frame;
    s128 direction;

    if (M2C_MEMBER((s32) self, s32 (**)(s32, s32), 0x70) == func_00206220 || type == 0x17) {
        return 0;
    }
    if (type == 8) {
        effect_make(M2C_MEMBER((void *)D_00512A40, s128 *, 0), mat_apply(func_002087A8(self->unk18), vec_unit_w()));
        return 1;
    }
    if (type == 1 || type == 11) {
        frame = player_attack_number();
        if (self->unk40 == frame) return 0;
        self->unk40 = frame;
    }
    if (self->unk4C != 0) return 1;
    direction = script_arg(5);
    self->unk30.v = direction;
    if (vec_is_zero(direction)) {
        s128 pos = mat_apply(func_002087A8(self->unk18), vec_unit_w());
        self->unk30.v = vec_sub(script_arg(4), pos);
    }
    self->unk74 = 0;
    M2C_MEMBER((s32) self, s32 (**)(s32, s32), 0x70) = func_00206220;
    return 3;
}
