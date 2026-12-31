#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "boss/boss_goriack.h"

s128 name_table_value(s32, s128);
s32 func_00138F50(s32);
s32 func_00173AE0(s32);
void func_00173B78(s32, s128, s32);
extern M2C_UNK D_003B3650[];

void func_00171768(BossGoriack *self) {
    void *t0;
    u8 *g_;
    s32 temp_s0;
    s32 temp_s3;
    s32 var_a0;
    s32 var_s1;

    temp_s3 = self->unk0;
    if (func_00138F50(temp_s3) == 1) {
        var_a0 = 8;
    } else {
        var_a0 = ((func_00138F50(temp_s3) ^ 2) != 0) ? (0) : (0x10);
    }
    for (var_s1 = 0; var_s1 < var_a0; var_s1++) {
        temp_s0 = func_00173AE0((s32) self);
        g_ = (u8 *) D_003B3650;
        t0 = ((void *) g_) + (random_below(6) * 0x10);
        func_00173B78(temp_s0, name_table_value(temp_s3, M2C_FIELD(t0, s128 *, 0)), -1);
    }
}
