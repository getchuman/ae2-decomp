#include "common.h"
#include "m2c_macros.h"

void move_path_free(s32);
void arr_delete(s32);

void stage_object_destroy(s32 arg0, s32 arg1) {
    s32 temp_a0;
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg1, s32 *, 0xBC);
    if (temp_v0 == 0) {
        goto block_2;
    }
    move_path_free(temp_v0);
block_2:
    temp_a0 = M2C_FIELD(arg1, s32 *, 0x260);
    if (temp_a0 >= 0) {
        goto block_4;
    }
    return;
block_4:
    if (M2C_FIELD(arg1, s32 *, 0x2E0) != 0) {
        goto block_8;
    }
    arr_delete(temp_a0);
    return;
block_8:
    return;
}
