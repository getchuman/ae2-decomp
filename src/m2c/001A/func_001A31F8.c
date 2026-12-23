#include "common.h"
#include "m2c_macros.h"

void func_001A32E0(s32);
s32 func_001A3868(s32, s32, s32);
extern s32 D_00534794;
extern s32 D_00534798;
extern s32 D_005347A0;
extern s32 D_005347A8;

void *func_001A31F8(s32 arg0, s32 arg1) {
    s32 value1;
    s32 temp_a0;
    s32 temp_s2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_s0;
    s32 var_s1;
    s32 var_v1;

    temp_s2 = (arg0 + 0x3F) & ~0x3F;
    temp_a0 = temp_s2 + 0x80;
    if (D_00534798 == 0) {
        temp_v0 = func_001A3868(temp_a0, arg1, D_00534794);
        D_00534798 = temp_v0;
        var_s0 = temp_v0;
        M2C_FIELD(var_s0, s32 *, 0) = 0;
        M2C_FIELD(var_s0, s32 *, 4) = 0;
    } else {
        var_s1 = D_00534798;
        var_v1 = M2C_FIELD(var_s1, s32 *, 4);
        if (var_v1 != 0) {
            do {
                var_s1 = var_v1;
                temp_v0_2 = M2C_FIELD(var_s1, s32 *, 4);
                var_v1 = temp_v0_2;
            } while (temp_v0_2 != 0);
        }
        var_s0 = func_001A3868(temp_a0, arg1, D_00534794);
        M2C_FIELD(var_s0, s32 *, 0) = var_s1;
        value1 = M2C_FIELD(var_s1, s32 *, 4);
        M2C_FIELD(var_s0, s32 *, 4) = (s32) value1;
        M2C_FIELD(var_s1, s32 *, 4) = var_s0;
    }
    M2C_FIELD(var_s0, s32 *, 0xC) = temp_s2;
    M2C_FIELD(var_s0, s32 *, 8) = (s32) (temp_s2 + 0x40);
    M2C_FIELD(var_s0, s32 *, 0x10) = 0;
    M2C_FIELD(var_s0, s32 *, 0x14) = 0;
    func_001A32E0(var_s0);
    D_005347A0 += 1;
    D_005347A8 = 1;
    return (void *) var_s0;
}
