#include "common.h"
#include "m2c_macros.h"

s32 _memalign_r();
M2C_UNK __malloc_lock();
M2C_UNK __malloc_unlock();
extern s32 D_004E4070[];

s32 func_00392130(s32 arg0, s32 arg1) {
    s32 temp_s1;

    __malloc_lock(D_004E4070[0]);
    temp_s1 = _memalign_r(D_004E4070[0], arg0, arg1);
    __malloc_unlock(D_004E4070[0]);
    return temp_s1;
}
