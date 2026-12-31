#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_yellow.h"

void func_001471D0(s32);
void func_001478C0(s32);
void func_00147BB8(s32);

void boss_yellow_attack(s32 arg0, BossYellow *self) {
    s32 temp_v1;

    temp_v1 = self->unk3C4;
    switch (temp_v1) {
    case 0:
        func_001471D0((s32) self);
        return;
    case 1:
        func_001478C0((s32) self);
        return;
    case 2:
        func_00147BB8((s32) self);
        return;
    }
}
