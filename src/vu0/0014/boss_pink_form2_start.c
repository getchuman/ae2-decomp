#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "boss/boss_pink.h"

s32 boss_set_model(s32, s128);
s32 func_001383A0(s32);
s32 func_001385B0(s32, s128);
s32 func_00138ED8(s32, s32);
void func_0013D420(s32, s128, s128, s128);
extern s128 D_004EF730;
extern s128 D_004EF740;
extern s128 D_004EF750;
extern s128 D_004EF760;
extern s128 D_004EF770;
extern s128 D_004EF780;
extern s128 D_004EF790;

void boss_pink_form2_start(BossPink *self) {
    s128 temp_a1;
    s32 temp_s0;

    M2C_FIELD((s32) self, s32 *, 0x46C) = 1;
    temp_s0 = self->unk0;
    boss_set_model(temp_s0, D_004EF730);
    temp_a1 = (s128) 0;
    func_001385B0(temp_s0, vec_with_y(temp_a1, 5.0f));
    func_00138ED8(temp_s0, 0x28);
    func_0013D420(temp_s0, D_004EF740, D_004EF750, D_004EF760);
    func_0013D420(temp_s0, D_004EF770, D_004EF780, D_004EF790);
    M2C_FIELD(func_001383A0(temp_s0), s32 *, 0x40) = 0xE;
}
