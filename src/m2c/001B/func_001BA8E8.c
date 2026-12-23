#include "common.h"
#include "m2c_macros.h"

s32 func_001A3868(s32, s32, s32);
void func_001BA8C8(void);
extern M2C_UNK D_00500C20[];
extern s32 D_0053479C;
extern s32 D_00536464;

void func_001BA8E8(void) {
    D_00536464 = func_001A3868(0x640, (s32) (void *)D_00500C20, D_0053479C);
    func_001BA8C8();
}
