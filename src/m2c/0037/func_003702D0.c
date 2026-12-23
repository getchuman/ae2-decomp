#include "common.h"
#include "m2c_macros.h"

void func_003702D0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *temp_t0;

    temp_t0 = M2C_FIELD(arg0, void **, 0x40);
    *(s32 *)arg1 = (s32) M2C_FIELD(temp_t0, s32 *, 0x94);
    *(s32 *)arg2 = (s32) M2C_FIELD(temp_t0, s32 *, 0x98);
    *(s32 *)arg3 = (s32) M2C_FIELD(temp_t0, s32 *, 0x9C);
}
