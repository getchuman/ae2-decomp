#include "common.h"
#include "m2c_macros.h"

s32 func_0035DAB8(s128);
void func_0035DBA0(s32, s128, s128);
extern u32 D_003B20E4[];
extern M2C_UNK D_003B2A30[];
extern M2C_UNK D_003B2A90[];
extern M2C_UNK D_004EE0E0[];
extern M2C_UNK D_004EE0F0[];
extern M2C_UNK D_004EE100[];
extern M2C_UNK D_004EE110[];

void func_001438D0(s32 arg0) {
    u32 temp_s0;

    temp_s0 = ((u32) D_003B20E4[0] >> 1) % 24U;
    func_0035DBA0(func_0035DAB8(M2C_FIELD((void *)D_004EE0E0, s128 *, 0)), M2C_FIELD((void *)D_004EE0F0, s128 *, 0), M2C_FIELD(((M2C_FIELD(((void *)D_003B2A90 + (temp_s0 * 4)), s32 *, 0) * 0x10) + (void *)D_003B2A30), s128 *, 0));
    func_0035DBA0(func_0035DAB8(M2C_FIELD((void *)D_004EE100, s128 *, 0)), M2C_FIELD((void *)D_004EE110, s128 *, 0), M2C_FIELD(((M2C_FIELD(((void *)D_003B2A90 + (temp_s0 * 4)), s32 *, 0) * 0x10) + (void *)D_003B2A30), s128 *, 0));
    return;
}
