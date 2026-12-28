#include "common.h"
#include "m2c_macros.h"
void func_0014E630(void);
s32 func_00180058(void);
s32 func_0019D840(s128);
void func_001BCBA0(void);
s32 func_002C3C50(void);

extern s128 D_004EF560[];

void func_0014C8D8(s32 arg0, s32 arg1) {
    switch (M2C_FIELD(arg1, s32 *, 8)) {
    case 0:
        func_001BCBA0();
        if (func_002C3C50() > 0 || func_00180058() != 0) {
            func_0019D840(D_004EF560[0]);
            M2C_FIELD(arg1, s32 *, 8) = 1;
            break;
        }
        M2C_FIELD(arg1, s32 *, 8)++;
        return;
    case 1:
        if (func_002C3C50() > 0) {
            func_0014E630();
            break;
        }
        M2C_FIELD(arg1, s32 *, 8)++;
        break;
    }
}
