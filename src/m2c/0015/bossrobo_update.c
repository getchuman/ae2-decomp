#include "common.h"
#include "m2c_macros.h"

void boss_common_update(s32);
s32 func_0017E9F8(s128);
s32 object_work(s32, s32);
extern s128 D_004F05C0[];

s128 bossrobo_update(s32 arg0) {
    void *temp_v0;

    temp_v0 = object_work(arg0, 0);
    if (M2C_FIELD(temp_v0, s32 *, 0x438) == 0) {
        M2C_FIELD(temp_v0, s32 *, 0x438) = func_0017E9F8(D_004F05C0[0]);
    }
    boss_common_update(M2C_FIELD(temp_v0, s32 *, 0));
    return 0;
}
