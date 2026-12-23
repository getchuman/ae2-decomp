#include "common.h"
#include "m2c_macros.h"

s128 func_001B79C0(s32);
extern M2C_UNK D_003E01C0[];
extern u32 D_00536718;

f32 func_00333AE0(s32 arg0) {
    s32 value5;
    void *base_D_003E01C0;
    s32 value4;
    s32 value3;
    s32 value2;
    s32 value1;
    f32 var_f0;
    f32 var_f20;

    var_f20 = 0.0f;
    var_f0 = 0.0f;
    if (arg0 != 1) {
        base_D_003E01C0 = D_003E01C0;
        value4 = M2C_FIELD(base_D_003E01C0, u32 *, 8);
        value2 = value4;
        if (!(0xF00 & (value2))) {
            D_00536718 = 0;
            return 0.0f;
        } else {
            var_f0 = 0.0f;
            if (D_00536718 != 0) {
                /* Duplicate return node #12. Try simplifying control flow for better match */
                return var_f0;
            } else {
                value5 = M2C_FIELD(base_D_003E01C0, s32 *, 0);
                if (!(0x500 & ((value5)))) {
                    if (0xA00 & M2C_FIELD(base_D_003E01C0, s32 *, 0)) {
                        var_f20 = 1.0f;
                    }
                } else {
                    var_f20 = -1.0f;
                }
                if (var_f20 != 0.0f) {
                    func_001B79C0(0x16);
                }
                return var_f20;
            }
        }
    }
    return var_f0;
}
