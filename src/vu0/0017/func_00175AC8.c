#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

void func_00137AE0(s32, s32);
void func_00137D28(s32, s128, s32, f32);
f32 func_00138518(s32);
s32 func_00138ED0(s32);
void func_00139580(s32, f32);
void func_00139768(s32);
s32 func_0013D1E0(s32);
s32 func_0013DB00(s32, s32);
void func_00178EA8(s32);
void func_001791A0(s32, s32);
void func_00179FF0(s32, s32);
void func_0017A070(s32);
s128 func_0017C778(void);
void func_0017CA68(s32, s32);

void func_00175AC8(s32 arg0, s32 arg1) {
    s128 temp_v0;
    s32 temp_lo;
    s32 temp_s1;
    s32 temp_s2;
    s32 off;
    s32 temp_v0_2;
    void *temp_a2;
    temp_s2 = M2C_FIELD(arg1, s32 *, 0);
    if (func_0013D1E0(temp_s2) == 0) {
        goto block_3;
    }
    func_0017CA68(arg1 + 4, 6);
    return;
block_3:
    temp_s1 = M2C_FIELD(arg1, s32 *, 8);
    if (temp_s1 == 1) {
        goto block_16;
    }
    if (temp_s1 < 2) {
        goto block_6;
    }
    goto block_11;
block_6:
    if (temp_s1 != 0) {
        goto block_9;
    }
    goto block_15;
block_9:
    goto block_25;
block_11:
    if (temp_s1 != 2) {
        goto block_13;
    }
    M2C_FIELD(arg1, s32 *, 0x580) = 0;
    goto block_19;
block_13:
    goto block_25;
block_15:
    func_00137D28(temp_s2, M2C_FIELD(arg1, s128 *, 0x1C0), -1, M2C_FIELD(arg1, f32 *, 0xE8));
    func_001791A0(arg1, 7);
    func_00139768(temp_s2);
    func_00139580(temp_s2, 180.0f);
    temp_v0 = func_0017C778();
    M2C_FIELD(arg1, s128 *, 0x570) = 0;
    M2C_FIELD(arg1, f32 *, 0x560) = (f32) M2C_FIELD(arg1, f32 *, 0xCC);
    M2C_FIELD(arg1, s32 *, 0x584) = (s32) M2C_FIELD(arg1, s32 *, 0xE0);
    M2C_FIELD(arg1, s128 *, 0x550) = temp_v0;
    M2C_FIELD(arg1, s32 *, 0x580) = 1;
    M2C_FIELD(arg1, s32 *, 0x564) = 0;
    M2C_FIELD(arg1, s32 *, 0x540) = 0;
    off = ((random_below(2) != 0) ? 0x45C : 0x478);
    func_00137AE0(temp_s2, *(s32 *) (arg1 + off));
    temp_lo = (s32) (func_00138ED0(temp_s2) - 1) / 20;
    temp_a2 = arg1 + 8;
    M2C_FIELD(arg1, s32 *, 0xC) = (s32) M2C_FIELD(((((temp_lo < 5) ? temp_lo : 4) * 4) + temp_a2), s32 *, 0x580);
    M2C_FIELD(temp_a2, s32 *, 0) = (s32) (M2C_FIELD(temp_a2, s32 *, 0) + 1);
    goto block_25;
block_16:
    temp_v0_2 = M2C_FIELD(arg1, s32 *, 0xC) - 1;
    M2C_FIELD(arg1, s32 *, 0xC) = temp_v0_2;
    if (temp_v0_2 > 0) {
        goto block_25;
    }
    func_001791A0(arg1, 0);
    func_0017A070(arg1);
    M2C_FIELD(arg1, s32 *, 8) = (s32) (M2C_FIELD(arg1, s32 *, 8) + 1);
    goto block_25;
block_19:
    if (func_00138518(temp_s2) <= M2C_FIELD(arg1, f32 *, 0xE4)) {
        func_0017CA68(arg1 + 4, 1);
        goto block_25;
    } else {
        M2C_FIELD(arg1, s32 *, 0x54C) = 1;
    }
block_24:
    func_00179FF0(arg1, func_0013DB00(temp_s2, arg1 + 0xE0C));
    func_0017CA68(arg1 + 4, 3);
    M2C_FIELD(arg1, s32 *, 8) = temp_s1;
block_25:
    func_00178EA8(arg1);
    return;
}
