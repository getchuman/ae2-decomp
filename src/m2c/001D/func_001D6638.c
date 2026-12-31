#include "common.h"
#include "m2c_macros.h"

s32 model_queue_add(s32);
s32 model_is_visible(s32, s32);
extern s32 D_00536510;
extern s32 D_00536514;

void func_001D6638(void) {
    s32 temp_s0_2;
    s32 var_s1;
    s32 var_s2;
    void *temp_s0_3;

    var_s2 = 0;
    if (D_00536514 <= 0) {
        goto block_5;
    }
    var_s1 = 0;
loop_2:
    temp_s0_2 = D_00536510 + var_s1;
    var_s1 += 0x150;
    temp_s0_3 = temp_s0_2 + 0x10;
    if (model_is_visible(M2C_FIELD(temp_s0_3, s32 *, 0x44), (s32) temp_s0_3) == 0) {
        goto block_4;
    }
    model_queue_add((s32) temp_s0_3);
block_4:
    var_s2 += 1;
    if (var_s2 < D_00536514) {
        goto loop_2;
    }
block_5:
    return;
}
