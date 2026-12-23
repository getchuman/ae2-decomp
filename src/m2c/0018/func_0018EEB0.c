#include "common.h"
#include "m2c_macros.h"

void func_00281B80(s32);
extern s32 *D_00534598;
extern s32 D_0053459C;

void func_0018EEB0(void) {
    s32 *var_s0;
    s32 *var_s2;
    s32 var_s1;
    s32 var_s3;

    var_s2 = D_00534598;
    if (var_s2 != NULL) {
        var_s3 = 0;
        if (D_0053459C > 0) {
            do {
                if (*var_s2 != 0) {
                    var_s0 = (s8 *)var_s2 + 0x1A0;
                    var_s1 = 1;
                    do {
                        if (M2C_FIELD(var_s0, s32 *, 0) != 0) {
                            func_00281B80(M2C_FIELD(var_s0, s32 *, 4));
                            M2C_FIELD(var_s0, s32 *, 0) = 0;
                        }
                        var_s1 -= 1;
                        var_s0 = (s32 *)((s8 *)var_s0 + 0x40);
                    } while (var_s1 >= 0);
                    *var_s2 = 0;
                }
                var_s3 += 1;
                var_s2 = (s32 *)((s8 *)var_s2 + 0x220);
            } while (var_s3 < D_0053459C);
        }
    }
}
