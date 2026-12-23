#include "common.h"
#include "m2c_macros.h"

void func_001AD330(s32, s128, s32, s32);
s32 func_001D5A50(s32, s32, s32);
s32 func_0028EE38(s32);
s32 func_002C3208(void);
extern s32 D_00536508;
extern s32 D_0053650C;

void func_001D5C80(void) {
    u8 sp[0x50];
    s32 temp_s0;
    s32 temp_v0;
    s32 var_s2;
    s32 var_s3;
    s32 var_s4;
    s32 var_s5;
    s32 var_s6;
    void *temp_s1;

    var_s6 = 0;
    var_s4 = func_002C3208();
    var_s3 = func_0028EE38(6);
    func_001AD330((s32) sp, 0, 0, 0);
    M2C_FIELD(sp, s32 *, 0x40) = 0xC;
    if (D_0053650C > 0) {
        var_s5 = 0;
        do {
            temp_s1 = D_00536508 + var_s5;
            if (M2C_FIELD(temp_s1, s32 *, 0x50) & 1) {
                var_s2 = 0;
                if (M2C_FIELD(temp_s1, s32 *, 0x58) > 0) {
                    do {
                        temp_v0 = var_s2 << 5;
                        var_s2 += 1;
                        temp_s0 = M2C_FIELD(temp_s1, s32 *, 0x54) + temp_v0;
                        if (var_s4 != 0) {
                            var_s4 = (func_001D5A50(temp_s0, var_s4, (s32) sp) != 0) ? 0 : var_s4;
                        }
                        if (var_s3 != 0) {
                            var_s3 = (func_001D5A50(temp_s0, var_s3, (s32) sp) != 0) ? 0 : var_s3;
                        }
                    } while (var_s2 < M2C_FIELD(temp_s1, s32 *, 0x58));
                }
            }
            var_s6 += 1;
            var_s5 += 0x60;
        } while (var_s6 < D_0053650C);
    }
}
