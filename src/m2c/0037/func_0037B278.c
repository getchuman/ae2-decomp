#include "common.h"
#include "m2c_macros.h"

void *func_00378A08(s32);
void *func_00378A58();
void *func_00378AC8();
M2C_UNK func_0037AA28();

void func_0037B278(void *arg0) {
    s32 x;
    s32 temp_lo;
    s32 var_s2;
    s32 var_v0;
    void *temp_a1;
    void *temp_s3;
    void *temp_s4;
    void *var_s0;
    var_s0 = func_00378A08(0);
    temp_s4 = func_00378A58();
    temp_s3 = func_00378AC8();
    if (M2C_FIELD(arg0, s32 *, 0) & 8) {
        for (var_s2 = 0; var_s2 < 48; var_s2++) {
            if ((M2C_FIELD(var_s0, u8 *, 0x51) == 2) && (M2C_FIELD(var_s0, u8 *, 0x54) == M2C_FIELD(arg0, u16 *, 0x18))) {
                temp_a1 = M2C_FIELD(temp_s3, void **, 0x10);
                if ((M2C_FIELD(var_s0, u16 *, 0x2C) == M2C_FIELD(temp_a1, u8 *, 4)) && (M2C_FIELD(var_s0, u8 *, 0x4E) == M2C_FIELD(temp_a1, u8 *, 5)) && (M2C_FIELD(var_s0, u8 *, 0x50) == M2C_FIELD(arg0, u16 *, 0x4C))) {
                    M2C_FIELD(var_s0, s32 *, 0) = (s32) (M2C_FIELD(var_s0, s32 *, 0) | 0x40);
                    M2C_FIELD(var_s0, s16 *, 0x34) = (s16) M2C_FIELD(temp_a1, u8 *, 3);
                    M2C_FIELD(var_s0, u16 *, 0x36) = (u16) M2C_FIELD(var_s0, u16 *, 0x1A);
                    x = M2C_FIELD(temp_a1, u8 *, 2) * 4;
                    temp_lo = x * M2C_FIELD(temp_s4, u16 *, 0x3A) / 60;
                    M2C_FIELD(var_s0, s16 *, 0x38) = (s16) temp_lo;
                    M2C_FIELD(var_s0, s16 *, 0x3A) = (s16) temp_lo;
                }
            }
            var_s0 += 0x58;
        }
        var_v0 = M2C_FIELD(arg0, s32 *, 4) + 6;
    } else {
        M2C_FIELD(((M2C_FIELD(arg0, u16 *, 0x4E) * 0x10) + M2C_FIELD(temp_s3, s32 *, 8)), u8 *, 0x13) = (u8) M2C_FIELD(M2C_FIELD(temp_s3, void **, 0x10), u8 *, 2);
        for (var_s2 = 0; var_s2 < 0x30; var_s2++) {
            if ((M2C_FIELD(var_s0, u8 *, 0x51) == 1) && (M2C_FIELD(var_s0, u8 *, 0x4F) == M2C_FIELD(arg0, u16 *, 0x4E)) && (M2C_FIELD(var_s0, u8 *, 0x54) == M2C_FIELD(arg0, u16 *, 0x18)) && (M2C_FIELD(var_s0, u8 *, 0x50) == M2C_FIELD(arg0, u16 *, 0x4C))) {
                M2C_FIELD(var_s0, s16 *, 0x22) = (s16) M2C_FIELD(M2C_FIELD(temp_s3, void **, 0x10), u8 *, 2);
                func_0037AA28(var_s2, arg0);
            }
            var_s0 += 0x58;
        }
        var_v0 = M2C_FIELD(arg0, s32 *, 4) + 3;
    }
    M2C_FIELD(arg0, s32 *, 4) = var_v0;
    return;
}
