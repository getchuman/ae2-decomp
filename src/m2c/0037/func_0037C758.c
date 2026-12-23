#include "common.h"
#include "m2c_macros.h"

s32 func_00378A08(s32);
s32 func_00378A30(s32);
s32 func_00378A58(void);
s32 func_00378A68(s32);
s32 func_00392EC4(s32, s32, s32);

s32 func_0037C758(s32 arg0) {
    s32 var_s0;
    s32 var_s1;
    s32 var_s2;
    s32 var_s4;
    s32 var_s5;
    s32 var_s6;
    s32 var_s7;
    s32 var_v1;
    s32 var_s3;
    void *temp_v0;

    var_v1 = -1;
    var_s4 = arg0;
    if ((u32) (var_s4 - 1) < 0x7FU) {
        var_s5 = func_00378A68(arg0);
        if (M2C_FIELD(var_s5, s32 *, 8) != 0) {
            var_s3 = 0;
            var_s7 = 3;
            var_s1 = func_00378A08(0);
            var_s6 = 1;
            var_s2 = -1;
            do {
                if ((M2C_FIELD(var_s1, u8 *, 0x54) == var_s4) && ((u8) M2C_FIELD(var_s1, u8 *, 0x50) < 0x30U) && (M2C_FIELD(var_s1, u8 *, 0x51) != 3)) {
                    var_s0 = func_00378A30((s32) M2C_FIELD(var_s1, u8 *, 0x50));
                    temp_v0 = func_00378A58();
                    M2C_FIELD(temp_v0, s64 *, 0x28) |= (s64) 1 << var_s3;
                    M2C_FIELD(var_s0, s32 *, 0) = (s32) (M2C_FIELD(var_s0, s32 *, 0) | 0x2000);
                    func_00392EC4(var_s0 + 4, 0, 0x50);
                    M2C_FIELD(var_s0, s32 *, 0) = 0;
                    M2C_FIELD(var_s1, s32 *, 0) = (s32) (M2C_FIELD(var_s1, s32 *, 0) | 0x100);
                    func_00392EC4(var_s1 + 4, 0, 0x54);
                    M2C_FIELD(var_s1, u8 *, 0x50) = -1U;
                    M2C_FIELD(var_s1, s8 *, 0x56) = -1;
                    M2C_FIELD(var_s1, s8 *, 0x55) = -1;
                    M2C_FIELD(var_s1, u8 *, 0x54) = -1U;
                    M2C_FIELD(var_s1, s32 *, 0) = 0;
                }
                var_s3 += 1;
                var_s1 += 0x58;
            } while (var_s3 < 0x30);
        }
        func_00392EC4(var_s5, 0, 0xC);
        var_v1 = 0;
    }
    return var_v1;
}
