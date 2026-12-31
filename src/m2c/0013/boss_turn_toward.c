#include "common.h"
#include "version.h"

f32 boss_angle_to(s32, s128);
void boss_turn(s32, f32);

s32 boss_turn_toward(s32 arg0, s128 arg1, f32 fparg0) {
    f32 temp_f0;
    s32 var_s1;
    var_s1 = 0;
    fparg0 = PER_FRAME(fparg0);
    temp_f0 = boss_angle_to(arg0, arg1);
    if (fparg0 < fabsf(temp_f0)) {
        if (!(temp_f0 >= 0.0f)) {
            goto block_5;
        }
        goto block_8;
    block_5:
        boss_turn(arg0, fparg0);
        goto block_9;
    block_8:
        boss_turn(arg0, -fparg0);
    } else {
        var_s1 = 1;
    }
block_9:
    return var_s1;
}
