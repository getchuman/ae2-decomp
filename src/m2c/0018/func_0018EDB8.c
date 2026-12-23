#include "common.h"
#include "m2c_macros.h"

s32 func_00192708(void);
s32 func_001A3868(s32, s32, s32);
extern M2C_UNK D_004F90B8[];
extern s32 D_00534598;
extern s32 D_0053459C;
extern s32 D_005345A0;
extern s32 D_005345A8;

void func_0018EDB8(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;
    s32 var_v1;

    D_0053459C = arg0;
    temp_v0 = func_00192708();
    D_005345A0 = temp_v0;
    var_v0 = func_001A3868(D_0053459C * 0x220, (s32) (void *)D_004F90B8, temp_v0);
    D_005345A8 = 0;
    var_v1 = D_0053459C;
    D_00534598 = var_v0;
    if (var_v1 > 0) {
        do {
            var_v1 -= 1;
            *(s32 *)var_v0 = 0;
            var_v0 += 0x220;
        } while (var_v1 != 0);
    }
}
