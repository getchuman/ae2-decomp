#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_spector.h"

s32 func_0017E9F8(s128);
s32 object_work(s32, s32);

void func_0017BC68(s128 arg0) {
    s32 temp_v0;
    BossSpector *self;

    temp_v0 = func_0017E9F8(arg0);
    if (temp_v0 != 0) {
        self = (BossSpector *) object_work(temp_v0, 0);
        self->unk768 = 1;
        self->unk734 = 0;
    }
}
