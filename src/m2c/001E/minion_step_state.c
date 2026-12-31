#include "common.h"
#include "m2c_macros.h"
#include "objects/minion.h"

void func_001E7BA8(s32);
void func_001E7FD8(s32);
void func_002096A8(s32);
void func_002096B0(s32);
void func_00359698(s32);

s32 minion_step_state(s32 arg0, Minion *self) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_s1;

    var_s1 = 0;
    func_002096A8(self->model);
    if (!(self->flags & 0x300)) {
        goto block_7;
    }
    var_s1 = M2C_FIELD((s32) self, s32 (**)(s32), 0x1F0)((s32) self);
    func_001E7BA8((s32) self);
    func_001E7FD8((s32) self);
    if (self->unk1C0 != 0) {
        goto block_3;
    }
    goto block_6;
block_3:
    self->unk1C0 = 0;
    goto block_7;
block_6:
    self->unk1C4 = (s32) (self->unk1C4 + 1);
block_7:
    temp_v0 = self->unk200;
    if (temp_v0 == 0) {
        goto block_9;
    }
    self->unk200 = (s32) (temp_v0 - 1);
block_9:
    temp_v0_2 = self->unk264;
    if (temp_v0_2 == 0) {
        goto block_11;
    }
    self->unk264 = (s32) (temp_v0_2 - 1);
block_11:
    self->unk240.v = 0;
    self->unk250.v = 0;
    func_00359698((s32) self + 0xB0);
    func_002096B0(self->model);
    return var_s1;
}
