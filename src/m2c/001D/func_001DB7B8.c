#include "common.h"
#include "m2c_macros.h"

s32 func_001A3868(s32, s32, s32);
s32 func_001B24E0(void);
void func_001DB170(void);
extern s32 D_0053479C;
extern M2C_UNK D_00534FE0[];
extern s32 D_0053654C;
extern s32 D_00536558;

void func_001DB7B8(void) {
    D_0053654C = func_001A3868(0x2920, (s32) (void *)D_00534FE0, D_0053479C);
    D_00536558 = func_001B24E0();
    func_001DB170();
}
