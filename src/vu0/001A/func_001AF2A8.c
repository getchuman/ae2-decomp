#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "m2c_macros.h"

s32 func_001AF218(s32);
void func_001AF238(void);
extern s32 D_00536408;

void func_001AF2A8(s128 arg0, s32 arg1) {
    s128 temp_v0;
    s32 temp_s0;

    temp_s0 = func_001AF218(D_00536408);
    if (D_00536408 == 0x10) {
        func_001AF238();
    } else {
        D_00536408 += 1;
    }
    temp_v0 = vec_sub(arg0, pcpyld_0b(pextlw_a0(1.5f)));
    M2C_FIELD(temp_s0, s32 *, 0x14) = arg1;
    M2C_FIELD(temp_s0, s32 *, 0x10) = 0x40;
    M2C_FIELD(temp_s0, s128 *, 0) = temp_v0;
}
