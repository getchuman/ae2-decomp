#include "common.h"
#include "m2c_macros.h"

s32 func_00281290(s128, s128);
s32 func_002816E0(s32, s32, s32, s32, s128);
extern s128 D_004EEBF0[];

void func_00148F98(void *arg0) {
    s32 temp_v0;

    temp_v0 = func_00281290(D_004EEBF0[0], M2C_FIELD(arg0, s128 *, 0x540));
    M2C_FIELD(arg0, s32 *, 0x550) = temp_v0;
    func_002816E0(temp_v0, (s32) (arg0 + 0x540), 0, 0, 0);
}
