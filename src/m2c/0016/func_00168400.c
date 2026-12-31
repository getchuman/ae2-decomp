#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_bigyel.h"

void bs_common_step(s32);
s32 func_0013EBB8(s32);
void func_0013EDA0(s32);
void func_0013EE38(s32, s128, s128);
extern s128 D_004F3E50[];

s32 func_00168400(BossBigyel *self) {
    s32 temp_s0;

    temp_s0 = (s32) self + 0x3F0;
    bs_common_step(temp_s0);
    if (func_0013EBB8(temp_s0) != 0) {
        func_0013EE38(temp_s0, 0, D_004F3E50[0]);
        self->unkC10 = 1;
        return 1;
    }
    func_0013EDA0(temp_s0);
    self->unkC10 = 0;
    return 0;
}
