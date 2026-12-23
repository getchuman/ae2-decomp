#include "common.h"
#include "m2c_macros.h"

s32 func_00378A08(s32);
s32 func_00378AC8(void);
s32 func_0037A9D8(s32, s32, s32, s32, s32, s32, s32);

void func_0037BD88(void *arg0) {
    s32 var_s0;
    s32 var_s3;
    void *temp_v0;

    var_s3 = 0;
    var_s0 = func_00378A08(0);
    temp_v0 = func_00378AC8();
    M2C_FIELD(((M2C_FIELD(arg0, u16 *, 0x4E) * 0x10) + M2C_FIELD(temp_v0, s32 *, 8)), u8 *, 0x1A) = (u8) M2C_FIELD(M2C_FIELD(temp_v0, void **, 0x10), u8 *, 1);
    do {
        if ((M2C_FIELD(var_s0, u8 *, 0x4F) == M2C_FIELD(arg0, u16 *, 0x4E)) && (M2C_FIELD(var_s0, u8 *, 0x54) == M2C_FIELD(arg0, u16 *, 0x18)) && (M2C_FIELD(var_s0, u8 *, 0x50) == M2C_FIELD(arg0, u16 *, 0x4C)) && (M2C_FIELD(var_s0, u8 *, 0x51) == 1)) {
            M2C_FIELD(var_s0, s16 *, 0x26) = (s16) M2C_FIELD(M2C_FIELD(temp_v0, void **, 0x10), u8 *, 1);
            func_0037A9D8(var_s3, (s32) M2C_FIELD(var_s0, u16 *, 0x2A), (s32) M2C_FIELD(var_s0, u8 *, 0x4E), (s32) M2C_FIELD(var_s0, s16 *, 0x24), (s32) M2C_FIELD(((M2C_FIELD(arg0, u16 *, 0x4E) * 0x10) + M2C_FIELD(temp_v0, s32 *, 8)), u8 *, 0x1A), (s32) M2C_FIELD(var_s0, u16 *, 0x28), 0x1000);
        }
        var_s3 += 1;
        var_s0 += 0x58;
    } while (var_s3 < 0x30);
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + 2);
}
