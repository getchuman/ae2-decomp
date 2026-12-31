#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_bigyel.h"

s128 func_00139450(void *, u8, s32);

s8 func_00168028(BossBigyel *self) {
    u32 value2;
    value2 = M2C_FIELD((s32) self, u32 *, 0);
    self->unkB48 = 0;
    func_00139450((value2), 3, 1);
    return;
}
