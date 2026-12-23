#include "common.h"
#include "m2c_macros.h"

extern s32 D_003B2104[];

void func_0029BF70(s32 arg0) {
    s32 value2;
    s32 value1;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f2_2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_v1;

    if (0 == M2C_FIELD(arg0, s8 *, 0x370)) {
        goto block_22;
    }
    if (0x8001 & D_003B2104[0]) {
        goto block_22;
    }
    if (M2C_FIELD(arg0, s8 *, 0x984) != 0) {
        goto block_22;
    }
    temp_f2 = M2C_FIELD(arg0, f32 *, 0x530);
    var_v1 = 1;
    if (temp_f2 < 0.0f) {
        goto block_5;
    }
    var_v1 = 0;
block_5:
    if (D_003B2104[0] == 0) {
        goto block_7;
    }
    if (!(D_003B2104[0] & 0x5C)) {
        goto block_22;
    }
block_7:
    temp_f1 = M2C_FIELD(arg0, f32 *, 0x524) + (temp_f2 * M2C_FIELD(arg0, f32 *, 0x534));
    M2C_FIELD(arg0, f32 *, 0x524) = temp_f1;
    if (var_v1 != 0) {
        goto block_15;
    }
    temp_f2_2 = M2C_FIELD(arg0, f32 *, 0x52C);
    if (!(temp_f1 >= temp_f2_2)) {
        goto block_22;
    }
    temp_v0 = M2C_FIELD(arg0, s32 *, 0x51C);
    M2C_FIELD(arg0, s8 *, 0x539) = 0;
    M2C_FIELD(arg0, s8 *, 0x53A) = 1;
    if (temp_v0 == 0) {
        goto block_12;
    }
    if (M2C_FIELD(arg0, s32 *, 0x518) < (temp_v0 - 1)) {
        goto block_13;
    }
    M2C_FIELD(arg0, f32 *, 0x524) = temp_f2_2;
    M2C_FIELD(arg0, s8 *, 0x538) = 1;
    return;
block_12:
block_13:
    M2C_FIELD(arg0, s32 *, 0x518) = (s32) (1 + M2C_FIELD(arg0, s32 *, 0x518));
    M2C_FIELD(arg0, f32 *, 0x524) = (f32) ((M2C_FIELD(arg0, f32 *, 0x524) - temp_f2_2) + M2C_FIELD(arg0, f32 *, 0x528));
    return;
block_15:
    if (!(temp_f1 <= (M2C_FIELD(arg0, f32 *, 0x528)))) {
        goto block_22;
    }
    temp_v0_2 = M2C_FIELD(arg0, s32 *, 0x51C);
    M2C_FIELD(arg0, s8 *, 0x539) = 0;
    if (temp_v0_2 == 0) {
        goto block_19;
    }
    if ((temp_v0_2 - 1) <= M2C_FIELD(arg0, s32 *, 0x518)) {
        goto block_21;
    }
    goto block_20;
block_19:
block_20:
    value2 = M2C_FIELD(arg0, s32 *, 0x518);
    value1 = value2;
    M2C_FIELD(arg0, s32 *, 0x518) = (s32) (value1 + 1);
    M2C_FIELD(arg0, f32 *, 0x524) = (f32) ((temp_f1 + M2C_FIELD(arg0, f32 *, 0x52C)) - (M2C_FIELD(arg0, f32 *, 0x528)));
    return;
block_21:
    M2C_FIELD(arg0, f32 *, 0x524) = (M2C_FIELD(arg0, f32 *, 0x528));
    M2C_FIELD(arg0, u8 *, 0x538) = 1;
block_22:
    return;
}
