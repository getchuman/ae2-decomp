#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_red.h"

void func_0017CA68(s32, s32);
s32 object_work(s32, s32);

void func_00161D68(BossRed *self) {
    s32 a = object_work(self->unk740, 0);
    s32 b = object_work(self->unk744, 0);
    if (M2C_FIELD(a, s32 *, 4) == 5) {
        M2C_FIELD(b, s32 *, 0x214) = 1;
        if (M2C_FIELD(b, s32 *, 4) == 5) func_0017CA68(b + 4, 0);
    } else {
        M2C_FIELD(b, s32 *, 0x214) = 0;
    }
    if (M2C_FIELD(b, s32 *, 4) == 5) {
        M2C_FIELD(a, s32 *, 0x214) = 1;
        if (M2C_FIELD(a, s32 *, 4) == 5) func_0017CA68(a + 4, 0);
    } else {
        M2C_FIELD(a, s32 *, 0x214) = 0;
    }
}
