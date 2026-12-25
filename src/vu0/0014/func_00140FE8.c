#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

void func_00137AE0(s32, s32);
void func_00137C10(s32);
void func_00137D50(s32, s128, s32, s32, f32);
s32 func_00137DE8(s32);
s32 func_00137E30(s32, s32);
s128 func_001383B8(s32);
void func_00138FA8(s32, s32);
void func_00139580(s32, f32);
void func_00139740(s32, s128);
void func_00139768(s32);
void func_001398D0(s32, s128, s32, f32);
void func_0013D548(s32, s128);
s32 func_00142A70(s128);
s32 func_00143570(s32, s32);
void func_00144408(s32);
void func_0017CA68(s32, s32);
extern M2C_UNK D_004EDE60[];
extern M2C_UNK D_004EDE70[];

void func_00140FE8(s32 arg0, s32 arg1) {
    s32 temp_s0;
    s32 var_v0;
    u32 temp_a0;
    temp_a0 = M2C_FIELD(arg1, u32 *, 8);
    temp_s0 = M2C_FIELD(arg1, s32 *, 0);
    switch (temp_a0) {
    case 0:
        func_00137D50(temp_s0, M2C_FIELD(arg1, s128 *, 0x150), 1, 5, 2.0f);
        func_0013D548(temp_s0, M2C_FIELD((void *)D_004EDE60, s128 *, 0));
        func_0013D548(temp_s0, M2C_FIELD((void *)D_004EDE70, s128 *, 0));
        func_00137C10(temp_s0);
        M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
    default:
        return;
    case 1:
        if (func_00137E30(temp_s0, 0x28) != 0) {
            func_00139768(temp_s0);
            func_00139580(temp_s0, 180.0f);
            func_00144408(arg1);
            func_00139740(temp_s0, M2C_FIELD(arg1, s128 *, 0x3B0));
            func_00139580(temp_s0, 180.0f);
            func_001398D0(temp_s0, M2C_FIELD(arg1, s128 *, 0x3B0), 0, 20.0f);
            func_00138FA8(temp_s0, 0);
            var_v0 = random_below(2) != 0 ? 0x304 : random_below(2) != 0 ? 0x30C : 0x308;
            func_00137AE0(temp_s0, M2C_FIELD((arg1 + var_v0), s32 *, 0));
            M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
            return;
        }
        break;
    case 2:
        if (func_00137E30(temp_s0, 0x50) != 0) {
            if (func_00143570(arg1, func_00142A70(func_001383B8(temp_s0))) != 0) {
                M2C_FIELD(arg1, u32 *, 8) = 0U;
            } else {
                M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
                return;
            }
        }
        break;
    case 3:
        M2C_FIELD(arg1, u32 *, 8) = (u32) (temp_a0 + 1);
        break;
    case 4:
        if (func_00137DE8(temp_s0) == 0) {
            func_0017CA68(arg1 + 4, 2);
            return;
        }
        break;
    }
}
