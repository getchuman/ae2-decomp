#include "common.h"
#include "m2c_macros.h"

void bs_move_object(s32);
s32 func_0017E9F8(s128);
s32 object_work(s32, s32);
extern s128 D_004F6D90[];

s128 bs_container_update(s32 arg0) {
    void *temp_v0;

    temp_v0 = object_work(arg0, 0);
    if (M2C_FIELD(temp_v0, s32 *, 0x404) == 0) {
        M2C_FIELD(temp_v0, s32 *, 0x404) = (s32) *(s32 *)object_work(func_0017E9F8(D_004F6D90[0]), 0);
    }
    bs_move_object((s32) temp_v0);
    return 0;
}
