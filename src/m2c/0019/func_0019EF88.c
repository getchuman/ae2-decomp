#include "common.h"
#include "m2c_macros.h"

s32 func_001A3868(s32, s32, s32);
extern M2C_UNK D_00534708[];
extern M2C_UNK D_00534710[];
extern s32 D_0053479C;
extern s32 D_00536398;
extern s32 D_0053639C;
extern s32 D_005363A0;
extern s32 D_005363A4;

void func_0019EF88(void) {
    s32 var_v1;
    s32 var_v0;

    D_00536398 = func_001A3868(0x20, (s32) (void *)D_00534708, D_0053479C);
    var_v0 = 7;
    D_005363A0 = func_001A3868(0x180, (s32) (void *)D_00534710, D_0053479C);
    var_v1 = D_00536398;
loop_1:
    var_v0 -= 1;
    *(s32 *)var_v1 = 0;
    var_v1 += 4;
    if (var_v0 >= 0) {
        goto loop_1;
    }
    D_0053639C = 0;
    D_005363A4 = -1;
    return;
}
