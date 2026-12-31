#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_spector.h"

extern M2C_UNK D_003B38C0[];

void func_00179FF0(BossSpector *self, s32 arg1) {
    s32 t1;
    s32 t0;
    s32 value2;
    s32 value1;

    self->unk4F8 = 0;
    self->unk4FC = (s32) M2C_FIELD((0xC * arg1) + ((void *) D_003B38C0), s32 *, 0);
    t1 = 4;
    value2 = M2C_FIELD((0xC * arg1) + ((void *) D_003B38C0), s32 *, t1);
    self->unk500 = (s32) value2;
    t0 = 8;
    value1 = M2C_FIELD((0xC * arg1) + ((void *) D_003B38C0), s32 *, t0);
    self->unk504 = (s32) value1;
}
