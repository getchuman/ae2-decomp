#include "common.h"
#include "m2c_macros.h"

s32 func_00192D80(s128, s128);
s32 func_00192E08(s128, s128);
s32 func_001A28D8(s32);
void func_001A3BC0(s32, s32);
extern M2C_UNK D_00511740[];
extern M2C_UNK D_00511750[];
extern M2C_UNK D_00511760[];
extern M2C_UNK D_00511770[];
extern s32 D_0053479C;
extern s32 D_00536584;
extern s32 D_00536588;
extern s32 D_0053658C;
extern s32 D_00536590;

void func_001E4418(s32 arg0) {
    s32 temp_v0;
    s32 temp_v1;
    s32 var_v1;

    if (arg0 != 0) {
        if (D_00536590 != 0) {
            func_001A3BC0(D_00536590, D_0053479C);
        }
        temp_v0 = func_001A28D8(func_00192E08(M2C_FIELD((void *)D_00511740, s128 *, 0), M2C_FIELD((void *)D_00511750, s128 *, 0)));
        D_00536590 = temp_v0;
        var_v1 = temp_v0;
        D_00536584 = var_v1;
    } else {
        var_v1 = func_00192D80(M2C_FIELD((void *)D_00511760, s128 *, 0), M2C_FIELD((void *)D_00511770, s128 *, 0));
        D_00536584 = var_v1;
    }
    var_v1 += 0x10;
    D_00536588 = var_v1;
    var_v1 += 0x30;
    D_0053658C = var_v1;
}
