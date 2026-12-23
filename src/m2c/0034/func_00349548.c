#include "common.h"
#include "m2c_macros.h"

extern s32 D_0053672C;
extern s32 D_00536730;

s32 func_00349548(s32 arg0) {
    s128 *temp_v1;
    s32 var_a0;
    s32 var_a2;
    s32 var_a3;
    s32 var_t0;

    var_a0 = arg0;
    var_a3 = 0;
    var_t0 = 0;
    if (D_00536730 > 0) {
        var_a2 = 0;
        do {
            temp_v1 = var_a2 + D_0053672C;
            var_a2 += 0xC00;
            if (M2C_FIELD(temp_v1, s32 *, 0x10) != 0) {
                var_t0 += 1;
                *(s128 *)var_a0 = (s128) M2C_FIELD(temp_v1, s128 *, 0);
                var_a0 += 0x10;
            }
            var_a3 += 1;
        } while (var_a3 < D_00536730);
    }
    return var_t0;
}
