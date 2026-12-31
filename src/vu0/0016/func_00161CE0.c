#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "m2c_macros.h"
#include "boss/boss_red.h"

s128 name_table_value(s32, s128);
s128 func_0017C400(s128, s128);
extern M2C_UNK D_004F2D50[];
extern M2C_UNK D_004F2D60[];

s128 func_00161CE0(BossRed *self, f32 fparg0) {
    s128 temp_s0;
    s32 temp_s1;

    temp_s1 = self->unk0;
    temp_s0 = name_table_value(temp_s1, M2C_FIELD((void *)D_004F2D50, s128 *, 0));
    return vec_add(func_0017C400(temp_s0, name_table_value(temp_s1, M2C_FIELD((void *)D_004F2D60, s128 *, 0))), pcpyld_0b(pextlw_a0(fparg0)));
}
