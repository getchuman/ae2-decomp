#include "common.h"
#include "m2c_macros.h"

s32 func_001AF218(s32);
void func_001AF238(void);
extern s32 D_00536408;

void func_001AF340(void) {
    s32 temp_v1;
    s32 var_s0;
    s32 var_v0;
    void *temp_v0;

    var_s0 = 0;
    if (D_00536408 > 0) {
        do {
            temp_v0 = func_001AF218(var_s0);
            temp_v1 = M2C_FIELD(temp_v0, s32 *, 0x10) - 1;
            M2C_FIELD(temp_v0, s32 *, 0x10) = temp_v1;
            if (temp_v1 == 0) {
                func_001AF238();
                var_v0 = D_00536408 - 1;
                D_00536408 = var_v0;
            } else {
                var_v0 = D_00536408;
                var_s0 += 1;
            }
        } while (var_s0 < var_v0);
    }
}
