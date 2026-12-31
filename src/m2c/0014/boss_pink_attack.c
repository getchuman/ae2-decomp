#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_pink.h"

void func_0014C988(void);
void func_0014C990(s32);
void func_0014CE40(s32);
void func_0014D120(s32);
void func_0014D350(s32);
void func_0014D458(s32);

void boss_pink_attack(s32 arg0, BossPink *self) {
    u32 temp_v1;

    temp_v1 = M2C_FIELD((s32) self, u32 *, 0x470);
    switch (temp_v1) {
    case 0:
        func_0014C988();
        return;
    case 1:
        func_0014C990((s32) self);
        return;
    case 3:
        func_0014CE40((s32) self);
        return;
    case 5:
        func_0014D120((s32) self);
        return;
    case 2:
        func_0014D350((s32) self);
        return;
    case 4:
        func_0014D458((s32) self);
        return;
    }
}
