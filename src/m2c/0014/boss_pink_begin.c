#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_pink.h"

void func_0014E488(s32);
void func_0014EC68(s32, s32);
void func_0017CA68(s32, s32);

void boss_pink_begin(s32 arg0, BossPink *self) {
    if (self->unk46C == 0) {
        func_0014EC68((s32) self, 0);
        func_0014E488((s32) self);
        func_0017CA68((s32) self + 4, 1);
        return;
    }
    func_0014EC68((s32) self, 0);
    func_0017CA68((s32) self + 4, 1);
}
