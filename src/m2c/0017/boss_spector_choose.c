#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_spector.h"

s32 func_00138ED0(s32);
s32 func_0013DB00(s32, s32);
void func_001788B8(s32);
void func_00179480(s32);
void func_00179FF0(s32, s32);
void func_0017CA68(s32, s32);

void boss_spector_choose(s32 arg0, BossSpector *self) {
    s32 temp_s1;
    s32 temp_v1;
    s32 var_a0;
    temp_v1 = M2C_FIELD((s32) self, s32 *, 8);
    temp_s1 = self->unk0;
    if (temp_v1 == 0) {
        goto block_6;
    }
    if (temp_v1 != 1) {
        goto block_3;
    }
    goto block_10;
block_3:
    return;
block_6:
    func_001788B8((s32) self);
    func_00179480((s32) self);
    if (self->unk4F8 < 0) {
        func_00179FF0((s32) self, func_0013DB00(temp_s1, (s32) self + 0xE0C));
    }
    M2C_FIELD((s32) self, s32 *, 8) = (s32) (M2C_FIELD((s32) self, s32 *, 8) + 1);
    return;
block_10:
    if (self->unk54C <= 0) {
        var_a0 = (s32) self + 4;
        if (func_00138ED0(temp_s1) < 0x29) {
            goto block_16;
        }
 func_0017CA68((s32) self + 4, 2);
        return;
    } else {
    }
block_16:
    func_0017CA68(((s32) self + 4), 3);
    return;
}
