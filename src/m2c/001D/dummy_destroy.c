#include "common.h"
#include "m2c_macros.h"

void move_path_free(s32);
void func_00209680(s32);

void dummy_destroy(s32 arg0, s32 arg1) {
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg1, s32 *, 0x1C);
    if (temp_v0 != 0) {
        move_path_free(temp_v0);
    }
    temp_a0 = M2C_FIELD(arg1, s32 *, 0x10);
    if (temp_a0 != 0) {
        func_00209680(temp_a0);
    }
    temp_a0_2 = M2C_FIELD(arg1, s32 *, 0x14);
    if (temp_a0_2 != 0) {
        func_00209680(temp_a0_2);
    }
}
