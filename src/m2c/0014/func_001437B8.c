#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_blue.h"

extern s128 D_003B2920[];
extern s128 D_003B29A0[];
extern s32 D_003B2A00[][2];
extern s32 D_003B2A20[];
s32 func_0017E9F8(s128);
s32 sound_play_at(s32, s128, f32);
s128 object_position(s32);
s32 object_work(s32, s32);
void arr_change(s32, s128);

void func_001437B8(BossBlue *self, s32 arg1, s32 arg2) {
    s32 i;

    for (i = 0; i < 2; i++) {
        s32 k = D_003B2A20[arg1];
        s32 p = func_0017E9F8(D_003B2920[D_003B2A00[arg1][i]]);
        if (p == 0) {
            return;
        }
        arr_change(M2C_FIELD(object_work(p, 0), s32 *, 0x260), D_003B29A0[k * 3 + arg2]);
        sound_play_at(self->unk370, object_position(p), 1.0f);
    }
}
