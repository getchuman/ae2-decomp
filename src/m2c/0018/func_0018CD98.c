#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_001A0448();
M2C_UNK func_001A1BC8();
M2C_UNK func_0036A158();
M2C_UNK func_0036A2F8();
M2C_UNK func_0036A360();
s32 func_0036A748();
M2C_UNK func_0036A770();
M2C_UNK func_0036D2F0();
extern s32 D_005343C4;
extern s32 D_005343C8;
extern s32 D_005343CC;
extern s32 D_005343D0;

void func_0018CD98(void) {
    func_001A1BC8();
    func_0036A770(1);
    D_005343C4 = func_0036A748(1);
    D_005343C8 = func_0036A748(2);
    D_005343CC = func_0036A748(8);
    D_005343D0 = func_0036A748(9);
    func_0036A2F8();
    func_0036D2F0();
    func_0036A770(1);
    func_0036A360(0);
    func_0036A158(0, 1, 2, 0);
    func_001A0448();
}
