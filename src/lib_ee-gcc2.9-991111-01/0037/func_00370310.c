#include "common.h"
#include "m2c_macros.h"

void func_00370A50(s32);
void func_00370B40(s32);

void func_00370310(s32 arg0) {
    void *temp_s0;

    temp_s0 = M2C_FIELD(arg0, void **, 0x40);
    M2C_FIELD(temp_s0, s32 *, 0) = 0;
    M2C_FIELD(temp_s0, s32 *, 4) = 0;
    M2C_FIELD(temp_s0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(temp_s0, s32 *, 0xAC) = 0;
    M2C_FIELD(temp_s0, s32 *, 0x80) = -1;
    func_00370B40((s32) temp_s0);
    M2C_FIELD(temp_s0, s32 *, 0x118) = 0;
    func_00370A50((s32) temp_s0);
}
