#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_bigyel.h"

s32 func_0013E1A0(s32);
void func_001684D0(s32);
void func_00168C68(s32);
void func_00168DC0(s32);
void func_00169830(s32);

void boss_bigyel_step_common(s32 arg0, BossBigyel *self) {
    self->unkB90.v = 0;
    func_0013E1A0((s32) self + 0xB20);
    func_001684D0((s32) self);
    func_00168C68((s32) self);
    func_00168DC0((s32) self);
    func_00169830((s32) self);
}
