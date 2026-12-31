#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "game.h"

s128 func_001AD390(s128, s128, s128, s128);
s128 values_name(s32, s128);
void func_001C5DD8(s32, s32);

extern M2C_UNK D_004D4220[];
extern M2C_UNK D_004D5300[];
extern M2C_UNK D_0051EEF0[];
extern M2C_UNK D_0051EF00[];

void player_make(void) {
    s32 tmp5;
    u8 sp[0x20];
    s8 *var_s0;

    M2C_MEMBER(sp, s128 *, 0x10) = vec_axis_z();
    var_s0 = (void *)D_004D4220;
    func_001C5DD8((s32) sp, (s32) (sp + 0x10));
    func_001AD390(M2C_MEMBER((void *)D_0051EEF0, s128 *, 0), M2C_MEMBER(sp, VecUnion *, 0x0).v, M2C_FIELD(sp, s128 *, 0x10), (s128) 0);
    M2C_MEMBER(var_s0, s128 *, 0x10A0) = M2C_MEMBER(sp, VecUnion *, 0x0).v;
    M2C_MEMBER(var_s0, s128 *, 0x10B0) = M2C_FIELD(sp, VecUnion *, 0x10).v;
    if (D_003B20A0.retry == 0) {
        tmp5 = D_003B20A0.stage_values;
        M2C_MEMBER((void *)D_004D5300, s128 *, 0) = values_name(tmp5, M2C_FIELD((void *)D_0051EF00, VecUnion *, 0).v);
    }
}
