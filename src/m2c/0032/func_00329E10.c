#include "common.h"
#include "m2c_macros.h"

void func_003308A0(void);
void func_00334FF0(s32);
void func_00335058(s32);
void func_0033C1B8(s32, s32);
void func_0035DBA0(s32, s128, s128);
extern s128 D_005253B0[];
extern s128 D_005253C0[];

s128 func_00329E10(s32 arg0, s32 arg1, s128 arg2) {
    s32 temp_s0;

    temp_s0 = arg1 + 0x3D0;
    func_00334FF0(temp_s0);
    func_00335058(temp_s0);
    func_003308A0();
    func_0035DBA0(M2C_FIELD(arg1, s32 *, 0x480), D_005253B0[0], D_005253C0[0]);
    func_0033C1B8(arg0, arg1);
    return 0;
}
