#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_bigyel.h"

void func_0013B5E8(s32, f32);

u32 func_00169830(BossBigyel *self) {
    f32 value2;
    s32 value1;
    s32 temp_v1;

    value1 = self->unk0;
    temp_v1 = value1;
    if (0 != self->unkBE0) {
        if (self->unkB40 == 0) {
            goto block_9;
        }
        if (0 == self->unkB48) {
            value2 = self->camMainRad;
            func_0013B5E8(temp_v1, value2 + 100.0f);
        } else {
block_9:
            func_0013B5E8(temp_v1, self->camMainRad);
        }
    }
}
