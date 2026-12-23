#include "common.h"
#include "m2c_macros.h"

void func_00189A08(void);
s32 func_001A3868(s32, s32, s32);
extern s32 D_005344E0;
extern M2C_UNK D_005344E8[];
extern s32 D_0053479C;

void func_00189AC0(void) {
    D_005344E0 = func_001A3868(0x8800, (s32) (void *)D_005344E8, D_0053479C);
    func_00189A08();
}
