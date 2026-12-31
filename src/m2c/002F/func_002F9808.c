#include "common.h"
#include "m2c_macros.h"
#include "futsaru_records.h"

s32 func_002F97B8(s32);
extern s32 D_00535A80;

s32 func_002F9808(s32 arg0) {
    s32 temp_s0;
    s32 var_s1;
    s32 var_s2;
    s32 var_v0;
    void *temp_v0_2;

    var_s2 = 0;
    var_s1 = AFTER_RECORD(0x15370) + (arg0 * AFTER_RECORD(0x15790));
    do {
        temp_v0_2 = D_00535A80 + var_s1;
        var_s1 += 0x130;
        temp_s0 = M2C_FIELD(temp_v0_2, s32 *, 4);
        var_v0 = func_002F97B8(temp_s0);
        if (var_v0 == 0) {
            goto block_5;
        }
        var_v0 = 1;
        if (temp_s0 >= 0) {
            goto block_5;
        }
        var_s2 += 1;
    } while (var_s2 < 5);
    var_v0 = 0;
block_5:
    return var_v0;
}
