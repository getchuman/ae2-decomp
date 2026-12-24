#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_0054A980[];
typedef union { s128 q; f32 f[4]; s32 w[4]; s64 d[2]; } Vector;

void func_001C4BB8(s32 arg0, s128 arg1, s128 arg2) {
    s32 var_a3;
    void *temp_a0;
    void *var_v1;
    u16 val_14;
    if ((u32) arg0 >= 8U) {
        goto block_11;
    }
    temp_a0 = (void *)D_0054A980 + (arg0 * 0x630);
    if ((u16) M2C_FIELD(temp_a0, u16 *, 0) < 2U) {
        goto block_11;
    }
    if (M2C_FIELD(temp_a0, s8 *, 0xC) == 0) {
        goto block_8;
    }
    var_a3 = 0;
    val_14 = M2C_FIELD(temp_a0, u16 *, 2);
    if (val_14 == 0) {
        goto block_7;
    }
    var_v1 = temp_a0 + 0x340;
loop_5:
    M2C_FIELD(var_v1, s128 *, -0x300) = arg1;
    /* matching device: an empty statement, as a debug check that is compiled out would leave. It only changes the order of instructions */
    do { } while (0);
    var_a3 += 1;
    M2C_FIELD(var_v1, Vector *, 0).q = arg2;
    var_v1 += 0x30;
    if (var_a3 < (s32) M2C_FIELD(temp_a0, u16 *, 2)) {
        goto loop_5;
    }
block_7:
    M2C_FIELD(temp_a0, s8 *, 0xC) = 0;
block_8:
    if (M2C_FIELD(temp_a0, u16 *, 0) >= M2C_FIELD(temp_a0, u16 *, 2)) {
        goto block_10;
    }
    M2C_FIELD(temp_a0, u16 *, 0) = (u16) (M2C_FIELD(temp_a0, u16 *, 0) + 1);
block_10:
    M2C_FIELD(((M2C_FIELD(temp_a0, u16 *, 0) * 0x30) + temp_a0), Vector *, 0x10).q = arg1;
    M2C_FIELD(((M2C_FIELD(temp_a0, u16 *, 0) * 0x30) + temp_a0), Vector *, 0x310).q = arg2;
block_11:
    return;
}
