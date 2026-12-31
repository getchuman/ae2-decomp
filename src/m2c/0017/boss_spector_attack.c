#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_spector.h"

void func_00176868(s32, s32);
void func_00176B18(s32, s32);
void func_00176DB0(s32, s32, s32);
void func_00177278(s32, s32, s32);
void func_00177C48(s32, s32);
void func_00177EB0(s32, s32);
void func_00178248(s32, s32);
void func_00178260(s32, s32);
void func_00178278(s32, s32);

void boss_spector_attack(s32 arg0, BossSpector *self) {
    u32 temp_v1;

    temp_v1 = M2C_FIELD((s32) self, u32 *, 0x4F4);
    switch (temp_v1) {
    case 0:
        func_00176868(arg0, (s32) self);
        return;
    case 1:
        func_00176B18(arg0, (s32) self);
        return;
    case 2:
        func_00176DB0(arg0, (s32) self, 1);
        return;
    case 3:
        func_00177278(arg0, (s32) self, -1);
        return;
    case 4:
        func_00177C48(arg0, (s32) self);
        return;
    case 5:
        func_00177EB0(arg0, (s32) self);
        return;
    case 6:
        func_00178248(arg0, (s32) self);
        return;
    case 7:
        func_00178260(arg0, (s32) self);
        return;
    case 8:
        func_00178278(arg0, (s32) self);
        return;
    }
}
