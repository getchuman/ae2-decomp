#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_001A3BC0();
M2C_UNK func_001BA918();
extern s32 D_0053479C;
extern s32 D_00536468;
extern s32 D_0053646C;
extern s32 D_00536470;

void func_001BB080(void) {
    func_001BA918();
    func_001A3BC0(D_00536468, D_0053479C);
    func_001A3BC0(D_0053646C, D_0053479C);
    func_001A3BC0(D_00536470, D_0053479C);
    D_00536468 = 0;
    D_0053646C = 0;
    D_00536470 = 0;
}
