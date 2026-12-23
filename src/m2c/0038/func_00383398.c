#include "common.h"
#include "m2c_macros.h"

void func_003831A0(s32);

void func_00383398(s32 arg0, s32 arg1) {
    void *temp_s0;

    temp_s0 = M2C_FIELD(arg1, void **, 8);
    if (temp_s0 == arg1) {
        if (M2C_FIELD(temp_s0, s16 *, 0xC) == 0) {
            func_003831A0(M2C_FIELD(temp_s0, s32 *, 0));
        }
        M2C_FIELD(temp_s0, void **, 8) = (void *) M2C_FIELD(arg0, void **, 4);
        M2C_FIELD(arg0, void **, 4) = temp_s0;
    }
}
