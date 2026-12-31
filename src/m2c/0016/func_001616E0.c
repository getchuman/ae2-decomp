#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_red.h"

void func_001C4CB8(s32);

void func_001616E0(BossRed *self) {
    s32 temp_v0;

    temp_v0 = self->unk818;
    if (temp_v0 != -1) {
        func_001C4CB8(temp_v0);
        func_001C4CB8(self->unk81C);
        self->unk818 = -1;
        self->unk81C = -1;
    }
}
