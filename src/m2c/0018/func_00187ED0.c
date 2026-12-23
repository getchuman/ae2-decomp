#include "common.h"
#include "m2c_macros.h"

s32 func_001880E0(s32);
void func_001A3BC0(s32, s32);
extern M2C_UNK D_00537CD8[];

void func_00187ED0(s32 arg0) {
    s32 temp_v0;
    void *temp_s0;

    func_001880E0(arg0);
    temp_s0 = (void *)D_00537CD8 + (arg0 * 0x90);
    temp_v0 = M2C_FIELD(temp_s0, s32 *, 0x80);
    if (temp_v0 != 0) {
        func_001A3BC0(temp_v0, M2C_FIELD(temp_s0, s32 *, 0x84));
        M2C_FIELD(temp_s0, s32 *, 0x80) = 0;
        M2C_FIELD(temp_s0, s32 *, 0x88) = 0;
    }
}
