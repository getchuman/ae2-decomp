#include "common.h"
#include "m2c_macros.h"

s32 func_00394048(s32, s32, s32, ...);
extern M2C_UNK D_003EA600[];
extern M2C_UNK D_00534E90[];
extern M2C_UNK D_00534E98[];

void func_001B7DA0(s32 arg0, s128 arg1) {
    u8 sp[0x10];
    void *temp_s0;

    M2C_FIELD(sp, s128 *, 0x0) = arg1;
    temp_s0 = (void *)D_003EA600 + (arg0 * 0x350);
    M2C_FIELD(temp_s0, s128 *, 0) = arg1;
    M2C_FIELD(temp_s0, s128 *, 0x10) = 0;
    M2C_FIELD(temp_s0, s128 *, 0x20) = 0;
    func_00394048((s32) (temp_s0 + 0x10), (s32) (void *)D_00534E90, (s32) sp);
    func_00394048((s32) (temp_s0 + 0x20), (s32) (void *)D_00534E98, (s32) sp);
}
