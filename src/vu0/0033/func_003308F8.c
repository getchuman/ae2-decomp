#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_00335B18(s32, s32);
M2C_UNK func_00335BB8(s32, s128);

void func_003308F8(void *arg0) {
    s32 temp_v0_2;
    s32 temp_v0;
    s32 value1;
    void *temp_v0_3;
    s32 var_v1;
    void *var_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x24);
    if (0 < temp_v0) {
        var_v1 = temp_v0;
        var_v0 = arg0 + 0x128;
        do {
            var_v1 -= 1;
            M2C_FIELD(var_v0, s32 *, 0) = 0;
            var_v0 += 4;
        } while (var_v1 != 0);
    }
    value1 = M2C_FIELD(arg0, s32 *, 0x10);
    temp_v0_2 = value1;
    M2C_FIELD(arg0, s32 *, 0x118) = 0;
    M2C_FIELD(arg0, s32 *, 0x10C) = temp_v0_2;
    M2C_FIELD(arg0, s32 *, 0x114) = temp_v0_2;
    M2C_FIELD(arg0, s32 *, 0x11C) = 0;
    M2C_FIELD(arg0, s32 *, 0x110) = temp_v0_2;
    M2C_FIELD(arg0, s32 *, 0x120) = 0;
    M2C_FIELD(arg0, s32 *, 0x124) = 0;
    M2C_FIELD(arg0, f32 *, 0x198) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x1A0) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x19C) = 0;
    M2C_FIELD(arg0, s32 *, 0x1A4) = 0;
    M2C_FIELD(arg0, s32 *, 0x1A8) = 0;
    M2C_FIELD(arg0, s32 *, 0x1AC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1B0) = 0;
    M2C_FIELD(arg0, s32 *, 0x1B4) = 0;
    M2C_FIELD(arg0, s32 *, 0x1BC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C0) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C8) = 0;
    temp_v0_3 = func_00335B18(4, 1);
    M2C_FIELD(arg0, u32 *, 0x1B8) = temp_v0_3;
    func_00335BB8(temp_v0_3, vec_set(M2C_FIELD(arg0, f32 *, 0x198), M2C_FIELD(arg0, f32 *, 0x1A0), 0.0f, 0.0f));
}
