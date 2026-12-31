#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_blue.h"

void func_00139980(s32);
s32 func_001429D0(s128);

void func_00142E10(BossBlue *self, s128 arg1, s32 arg2, f32 fparg0) {
    s32 value2;
    s32 value1;
    s32 temp_v0;

    value2 = self->unk0;
    value1 = value2;
    func_00139980(value1);
    self->unk3C4 = 1;
    self->unk3C8 = 0;
    self->unk3E0.v = arg1;
    temp_v0 = func_001429D0(arg1);
    self->unk3F4 = fparg0;
    self->unk3D4 = arg2;
    self->unk3F0 = 0;
    self->unk3F8 = 0;
    self->unk3CC = temp_v0;
}
