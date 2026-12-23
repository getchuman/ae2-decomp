#include "common.h"
#include "m2c_macros.h"

void func_00137AE0(s32, s32);
void func_00137CF8(s32, s128, s32, s32);
void func_00137D80(s32);
s32 func_00137DE8(s32);
f32 func_00138518(s32);
s32 func_00138F50(s32);
void func_00139768(s32);
s32 func_0013D1E0(s32);
void func_0017CA68(s32, s32);

void func_0015B470(s32 arg0, s32 arg1) {
    s128 temp_s0;
    s128 temp_s0_2;
    s32 temp_s2;
    s32 temp_v0;

    temp_s2 = M2C_FIELD(arg1, s32 *, 0);
    if (func_0013D1E0(temp_s2) == 0) {
        goto block_3;
    }
    func_0017CA68(arg1 + 4, 0xF);
    return;
block_3:
    if (M2C_FIELD(arg1, s32 *, 8) != 0) {
        goto block_15;
    }
    temp_v0 = func_00138F50(temp_s2);
    if (temp_v0 == 1) {
        goto block_6;
    }
    goto block_9;
block_6:
    temp_s0 = M2C_FIELD(arg1, s128 *, 0x510);
    func_00137AE0(temp_s2, M2C_FIELD(arg1, s32 *, 0x610));
    goto block_14;
block_9:
    if (temp_v0 == 2) {
        goto block_11;
    }
    goto block_13;
block_11:
    temp_s0_2 = M2C_FIELD(arg1, s128 *, 0x520);
    func_00137AE0(temp_s2, M2C_FIELD(arg1, s32 *, 0x60C));
    /* matching device: an empty statement, as a debug check that is compiled out would leave. It only changes the order of instructions */
    do { } while (0);
    temp_s0 = temp_s0_2;
    goto block_14;
block_13:
    temp_s0 = M2C_FIELD(arg1, s128 *, 0x4B0);
    func_00137AE0(temp_s2, M2C_FIELD(arg1, s32 *, 0x62C));
block_14:
    func_00137CF8(temp_s2, temp_s0, 1, 0xA);
    M2C_FIELD(arg1, s32 *, 8) = (s32) (M2C_FIELD(arg1, s32 *, 8) + 1);
    goto block_17;
block_15:
    if (func_00137DE8(temp_s2) != 0) {
        goto block_17;
    }
    func_0017CA68(arg1 + 4, 1);
block_17:
    func_00139768(temp_s2);
    if (!(func_00138518(temp_s2) <= M2C_FIELD(arg1, f32 *, 0xF8))) {
        goto block_19;
    }
    func_00137D80(temp_s2);
    func_0017CA68(arg1 + 4, 1);
block_19:
    return;
}
