#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_001B79C0();
extern f32 D_0052F590;

void func_00268098(void *arg0) {
    f32 temp_f1;
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0xC) + 1;
    M2C_FIELD(arg0, s32 *, 0xC) = temp_v0;
    if (temp_v0 == 3) {
        func_001B79C0(0x1812);
    }
    if (M2C_FIELD(arg0, s32 *, 0xC) == 0x46) {
        M2C_FIELD(arg0, f32 *, 0x2C4) = 3.0f;
        func_001B79C0(0x1C6);
    }
    temp_f1 = M2C_FIELD(arg0, f32 *, 0x2C4);
    M2C_FIELD(arg0, f32 *, 0x2C4) = (f32) (temp_f1 - (temp_f1 * D_0052F590));
}
