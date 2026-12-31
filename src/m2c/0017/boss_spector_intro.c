#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_spector.h"

M2C_UNK func_0013B3F8();
M2C_UNK func_0017CA68();
s32 func_0019D840();
M2C_UNK channel_start();
s32 func_001BCD90();
s32 player_has_arrived();
extern M2C_UNK D_004F6420[];

void boss_spector_intro(s32 arg0, BossSpector *self) {
    s32 temp_a0;
    s32 temp_v1;
    s32 var_v0;

    temp_v1 = M2C_FIELD(self, s32 *, 8);
    temp_a0 = self->unk0;
    switch (temp_v1) {
    case 0:
        if (player_has_arrived(temp_a0) != 0) {
            var_v0 = M2C_FIELD(self, s32 *, 8) + 1;
            M2C_FIELD(self, s32 *, 8) = var_v0;
        }
        return;
    case 1:
        if (func_001BCD90(temp_a0) != 0) {
            M2C_FIELD(self, s32 *, 8) = 2;
            channel_start(1);
            return;
        }
        if (func_0019D840(M2C_FIELD((void *)D_004F6420, s128 *, 0)) == 0) {
            channel_start(1);
        }
        var_v0 = M2C_FIELD(self, s32 *, 8) + 1;
        M2C_FIELD(self, s32 *, 8) = var_v0;
        return;
    case 2:
        func_0013B3F8(temp_a0);
        func_0017CA68((u8 *) self + 4, 2);
        var_v0 = 3;
        M2C_FIELD(self, s32 *, 8) = var_v0;
        return;
    }
}
