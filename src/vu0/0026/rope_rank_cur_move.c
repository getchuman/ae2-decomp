#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "version.h"

s32 win_post(s32, s128, s128);
s32 func_0024D6D0(s32, s32);
extern M2C_UNK D_0051BEC0[];

void rope_rank_cur_move(s32 arg0, s32 arg1) {
    s32 v8;
    s128 temp_a2;
    s128 temp_s0;
    s32 var_s1;

    var_s1 = 1;
    temp_s0 = ppacw(0, 0);
    M2C_FIELD(arg0, s32 *, BY_VERSION(0x440, 0x430)) = arg1;
    do {
        v8 = func_0024D6D0(arg1, var_s1);
        temp_a2 = vec_words(var_s1 - 1, v8 != 1, 0, 0);
        win_post(arg0 + 0x30, M2C_FIELD((void *) D_0051BEC0, s128 *, 0), temp_a2);
        var_s1 += 1;
    } while (var_s1 < 7);
}
