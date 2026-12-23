#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_00189748();
M2C_UNK func_001A3BC0();
M2C_UNK func_001B9368();
M2C_UNK func_0039CB40();
M2C_UNK func_0039CB60();
extern s32 D_0053479C;
extern s32 D_00534F2C;
extern s32 D_00534F30;
extern s32 D_005364D0;

void func_001C7800(void) {
    func_0039CB60(D_005364D0);
    func_001B9368();
    func_00189748();
    if (D_00534F2C != 0) {
        func_001A3BC0(D_00534F2C, D_0053479C);
        D_00534F2C = 0;
    }
    D_00534F30 = 0;
    func_0039CB40(D_005364D0);
}
