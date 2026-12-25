#include "common.h"
#include "m2c_macros.h"

s32 func_001B6640(s32);
s32 func_001DA6F8(s32);
s128 func_001DA880(s32);
s32 func_001DA8C8(s32);
void func_00381B50(s32, f64);
void func_00381C20(s32, s32);
void func_00381D40(s32, s32);
void func_00382030(s32);
void func_003820D8(s32, s32);
void func_00382D60(s32, s32, s32);
extern s32 D_003B215C[];
extern M2C_UNK D_004FB500[];
extern M2C_UNK D_00534888[];
extern M2C_UNK D_00534890[];

s32 func_001B5F40(s32 arg0, void *arg1) {
    u8 sp[0x10];
    s32 temp_s0;
    s32 temp_v0;
    s32 var_a0;
    s32 var_s2;
    s32 var_s2_2;
    void *temp_a1;
    void *var_s0;
    if (M2C_FIELD(arg1, s32 *, 0) != 0) {
        return 0;
    }
    if (!(func_001DA8C8(func_001DA6F8(M2C_FIELD(arg1, s32 *, 0x20))) & 1)) {
        return 0;
    }
    {
        var_s2 = 0;
        M2C_FIELD(sp, s128 *, 0x0) = func_001DA880(arg0);
        temp_v0 = func_001B6640(D_003B215C[0]);
        func_00381D40(temp_v0, (s32) (void *)D_004FB500);
        func_00381C20(temp_v0, (s32) sp);
        func_00381C20(temp_v0, (s32) (arg1 + 0x10));
        func_00382030(temp_v0);
        func_00381C20(temp_v0, (s32) (void *)D_00534888);
        func_00382030(temp_v0);
        if (M2C_FIELD(arg1, s32 *, 0xF0) > 0) {
            do {
                temp_s0 = var_s2 + 1;
                func_00381B50(temp_v0, (temp_s0));
                temp_a1 = arg1 + (var_s2 * 0x10) + 0xB0;
                var_s2 = temp_s0;
                func_00381C20(temp_v0, (s32) temp_a1);
                func_003820D8(temp_v0, -3);
            } while (var_s2 < M2C_FIELD(arg1, s32 *, 0xF0));
        }
        func_003820D8(temp_v0, -3);
        func_00381C20(temp_v0, (s32) (void *)D_00534890);
        func_00382030(temp_v0);
        var_s2_2 = 0;
        var_s0 = arg1 + 0x30;
        func_00381B50(temp_v0, 1.0);
        func_00381C20(temp_v0, (s32) sp);
        func_003820D8(temp_v0, -3);
        var_a0 = 2;
        do {
            var_a0 = var_s2_2 + 2;
            var_s2_2 += 1;
            func_00381B50(temp_v0, (var_a0));
            func_00381C20(temp_v0, (s32) var_s0);
            func_003820D8(temp_v0, -3);
            var_s0 += 0x10;
        } while (var_s2_2 < 8);
        func_003820D8(temp_v0, -3);
        M2C_FIELD(arg1, s32 *, 0) = 1;
        func_00382D60(temp_v0, 3, 0);
    }
    return 0;
}
