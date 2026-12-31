#include "common.h"
#include "m2c_macros.h"
#include "boss/bs_goriarm.h"

void func_0013E9D8(s32, s128, s32, s32);
void func_0013EF50(s32, s128);
void func_0013EFD8(s32);
s128 sound_play(s32);

void func_00173400(BsGoriarm *self) {
    self->unkA60 = 0;
    func_0013EF50((s32) self, self->unkA30.v);
    func_0013EFD8((s32) self);
    func_0013E9D8((s32) self, self->unk7B0, 1, 0);
    sound_play(self->unk9BC);
}
