#include "common.h"
#include "m2c_macros.h"

void func_003870D0(s32, s32, s32);

void func_00387210(s32 arg0, void *arg1, void *arg2, s32 arg3) {
    u32 temp_t2;
    u32 temp_v0;
    void **temp_a3;

    temp_t2 = M2C_FIELD(arg1, u32 *, 0);
    temp_a3 = (arg3 * 4) + M2C_FIELD(arg1, s32 *, 8);
    temp_v0 = M2C_FIELD(arg1, u32 *, 4) + 1;
    M2C_FIELD(arg1, u32 *, 4) = temp_v0;
    M2C_FIELD(arg2, void **, 0x14) = (void *) *temp_a3;
    *temp_a3 = arg2;
    if (temp_t2 < temp_v0) {
        if ((s32) temp_t2 <= 0x3FFFFFFD) {
            func_003870D0(arg0, (s32) arg1, temp_t2 * 2);
        }
    }
}
