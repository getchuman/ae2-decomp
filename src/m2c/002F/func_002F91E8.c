#include "common.h"
#include "m2c_macros.h"

extern void *D_00535A80;

void func_002F91E8(void) {
    s32 temp_v1;
    void *temp_v0;

    temp_v0 = D_00535A80 + 0x64;
    temp_v1 = M2C_MEMBER(temp_v0, s32 *, 0)--;
    if (temp_v1 < 0) {
        M2C_MEMBER(D_00535A80, s32 *, 0x68) = (s32) M2C_MEMBER(D_00535A80, s32 *, 0x60);
    }
}
