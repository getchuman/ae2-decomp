#include "common.h"
#include "m2c_macros.h"

s32 func_0039459C(s32, s32);
s32 func_0039472C(s32);
extern void *D_005354D4;

s32 func_00234958(s32 arg0, s32 arg1) {
    u8 sp[0x40];
    void *temp_s0;

    M2C_MEMBER(D_005354D4, s16 *, 0x2180) = 1;
    func_0039459C((s32) (D_005354D4 + 0x2182), arg1);
    temp_s0 = D_005354D4 + func_0039472C((s32) (D_005354D4 + 0x2182)) + 0x217E;
    func_0039459C((s32) sp, (s32) temp_s0);
    if ((M2C_FIELD(sp, s8 *, 0) == 0x2E) && (M2C_FIELD(sp, s8 *, 1) == 0x73) && (M2C_FIELD(sp, s8 *, 2) == 0x65) && (M2C_FIELD(sp, s8 *, 3) == 0x71)) {
        M2C_FIELD(temp_s0, s8 *, 0) = 0;
    }
    return 0;
}
