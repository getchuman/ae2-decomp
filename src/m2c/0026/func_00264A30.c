#include "common.h"
#include "m2c_macros.h"

s32 func_00192D80();
s32 func_0019F030();
M2C_UNK func_0019F088();
M2C_UNK func_0019F300();
M2C_UNK func_0019F340();
M2C_UNK func_0019F408();
extern s128 D_0051CA00;
extern s128 D_0051CA10;
extern s128 D_0051CA20;
extern s128 D_0051CA30;

void func_00264A30(void) {
    s32 temp_v0;

    temp_v0 = func_0019F030(func_00192D80(D_0051CA00, D_0051CA10));
    func_0019F300(temp_v0, D_0051CA20, D_0051CA30);
    func_0019F340();
    func_0019F408();
    func_0019F088(temp_v0);
}
