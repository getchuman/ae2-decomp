#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_001A3BC0();
extern s32 D_0053479C;
extern s32 D_0053660C;
extern s32 D_00536610;

void func_00207628(void) {
    if (D_0053660C != 0) {
        func_001A3BC0(D_0053660C, D_0053479C);
    }
    func_001A3BC0(D_00536610, D_0053479C);
}
