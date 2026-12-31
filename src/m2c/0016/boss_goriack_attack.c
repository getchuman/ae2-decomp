#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_goriack.h"

void func_0016D620(s32, s32);
void func_0016D8A8(s32, s32);
void func_0016DA30(s32, s32);
void func_0016DF10(s32, s32);
void func_0016E118(s32, s32);
void func_0016E4A8(s32, s32);
void func_0016E6D8(s32, s32);
void func_0016EA90(s32, s32);

void boss_goriack_attack(s32 arg0, BossGoriack *self) {
    u32 temp_a2;

    self->unk14B0 = 1;
    temp_a2 = self->unk5C4;
    switch (temp_a2) {
    case 0:
        func_0016D620(arg0, (s32) self);
        return;
    case 1:
        func_0016D8A8(arg0, (s32) self);
        return;
    case 2:
        func_0016DA30(arg0, (s32) self);
        return;
    case 3:
        func_0016DF10(arg0, (s32) self);
        return;
    case 4:
        func_0016E118(arg0, (s32) self);
        return;
    case 5:
        func_0016E4A8(arg0, (s32) self);
        return;
    case 6:
        func_0016E6D8(arg0, (s32) self);
        return;
    case 7:
        func_0016EA90(arg0, (s32) self);
        return;
    }
}
