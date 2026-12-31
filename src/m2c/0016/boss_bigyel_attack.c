#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_bigyel.h"

void func_00166588(s32, s32);
void func_00166818(s32, s32);
void func_001669E8(s32, s32);
void func_00166C40(s32, s32);
void func_00167078(s32, s32);
void func_00167808(s32, s32);

void boss_bigyel_attack(s32 arg0, BossBigyel *self) {
    u32 temp_v1;

    temp_v1 = M2C_FIELD((s32) self, u32 *, 0xB30);
    switch (temp_v1) {
    case 0:
        func_00166588(arg0, (s32) self);
        return;
    case 1:
        func_00166818(arg0, (s32) self);
        return;
    case 2:
        func_001669E8(arg0, (s32) self);
        return;
    case 3:
        func_00166C40(arg0, (s32) self);
        return;
    case 4:
        func_00167808(arg0, (s32) self);
        return;
    case 5:
        func_00167078(arg0, (s32) self);
        return;
    }
}
