#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 object_work(s32, s32);

s128 boss_goriack_message18(s32 arg0, s128 unused) {
    M2C_FIELD(object_work(arg0, 0), s32 *, 0x1470) = 1;
    return vec_words(1, 0, 0, 0);
}
