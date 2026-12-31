#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_bigyel.h"

void func_0013B5E8(s32, f32);
void func_0013B5F0(s32, f32);

void func_001697E8(BossBigyel *self) {
    s32 temp_s1;

    temp_s1 = self->unk0;
    func_0013B5E8(temp_s1, self->camToothRad);
    func_0013B5F0(temp_s1, self->camToothHi);
    self->unkBE0 = 0;
}
