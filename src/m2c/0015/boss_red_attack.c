#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_red.h"

void func_0015D268(s32, s32);
void func_0015D718(s32, s32);
void func_0015DCD8(s32, s32);
void func_0015E398(s32, s32);
void func_0015EBF8(s32, s32);
void func_0015F028(s32, s32);
void func_0015FBB0(s32, s32);
void func_00160220(s32, s32);

void boss_red_attack(s32 arg0, BossRed *self) {
    u32 temp_v1;

    temp_v1 = M2C_FIELD((s32) self, u32 *, 0x708);
    switch (temp_v1) {
    case 0:
        func_0015DCD8(arg0, (s32) self);
        return;
    case 1:
        func_0015FBB0(arg0, (s32) self);
        return;
    case 2:
        func_0015EBF8(arg0, (s32) self);
        return;
    case 3:
        func_0015E398(arg0, (s32) self);
        return;
    case 4:
        func_0015F028(arg0, (s32) self);
        return;
    case 5:
    case 6:
        func_0015D268(arg0, (s32) self);
        return;
    case 7:
        func_0015D718(arg0, (s32) self);
        return;
    case 8:
        func_00160220(arg0, (s32) self);
        return;
    }
}
