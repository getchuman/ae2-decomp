#include "common.h"
#include "m2c_macros.h"

s32 func_00378A08(s16);
u16 func_00378AC8(void);

void func_0037AFA8(s32 arg0) {
    s32 value9;
    s32 value8;
    u8 value7;
    s32 value6;
    s16 value5;
    u8 value4;
    u8 value3;
    s32 value2;
    s32 temp_a2;
    void *temp_v0;
    s32 var_a0_2;
    s32 var_s0;
    s32 var_a0;
    s32 var_v0;

    var_s0 = func_00378A08(0);
    temp_v0 = func_00378AC8();
    value3 = M2C_FIELD((M2C_FIELD(temp_v0, void **, 0x10)), u8 *, 2);
    temp_a2 = 0xF0 / (0x3C - ((value3 * 0x3A) / 127));
    value6 = M2C_FIELD(arg0, s32 *, 0);
    if (value6 & 8) {
        for (var_a0 = 0; var_a0 < 48; var_a0++) {
            if ((M2C_FIELD(var_s0, u8 *, 0x4F) == M2C_FIELD(arg0, u16 *, 0x4E)) && (M2C_FIELD(var_s0, u16 *, 0x2C) == M2C_FIELD((M2C_FIELD(temp_v0, void **, 0x10)), u8 *, 3)) && (M2C_FIELD(var_s0, u8 *, 0x4E) == M2C_FIELD((M2C_FIELD(temp_v0, void **, 0x10)), u8 *, 4)) && (M2C_FIELD(var_s0, u8 *, 0x54) == M2C_FIELD(arg0, u16 *, 0x18)) && (M2C_FIELD(var_s0, u8 *, 0x50) == M2C_FIELD(arg0, u16 *, 0x4C)) && (M2C_FIELD(var_s0, u8 *, 0x51) == 2)) {
                M2C_FIELD(var_s0, s16 *, 0x14) = (s16) temp_a2;
            }
            var_s0 += 0x58;
        }
        value9 = M2C_FIELD(arg0, s32 *, 4);
        value2 = value9;
        var_v0 = 5 + value2;
    } else {
        value8 = M2C_FIELD(temp_v0, s32 *, 8);
        M2C_FIELD((value8 + (0x10 * M2C_FIELD(arg0, u16 *, 0x4E))), s8 *, 0x1C) = temp_a2;
        for (var_a0_2 = 0; var_a0_2 < 48; var_a0_2++) {
            value7 = M2C_FIELD(var_s0, u8 *, 0x4F);
            value4 = value7;
            if ((value4 == M2C_FIELD(arg0, u16 *, 0x4E))) {
                value5 = M2C_FIELD(var_s0, u8 *, 0x54);
                if ((value5 == M2C_FIELD(arg0, u16 *, 0x18))) {
                    if ((M2C_FIELD(var_s0, u8 *, 0x50) == M2C_FIELD(arg0, u16 *, 0x4C)) && (1 == M2C_FIELD(var_s0, u8 *, 0x51))) {
                        M2C_FIELD(var_s0, s16 *, 0x14) = (s16) temp_a2;
                    }
                }
            }
            var_s0 += 0x58;
        }
        var_v0 = (M2C_FIELD(arg0, s32 *, 4)) + 3;
    }
    M2C_FIELD(arg0, s32 *, 4) = var_v0;
}
