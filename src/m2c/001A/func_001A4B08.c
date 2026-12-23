#include "common.h"
#include "m2c_macros.h"

s32 func_001A42E0(s32);
s32 func_001A44C8(void);
s32 func_001A4D20(s32, s32);
s32 func_001A5020(s32, s32);
void func_0039CA40(void);
extern M2C_UNK D_003DF700[];
extern s32 D_005347F8;
extern s32 D_005363DC;

void func_001A4B08(void) {
    s32 temp_v0;

    temp_v0 = func_001A42E0(-1);
    if (temp_v0 == 1) {
        func_001A4D20(func_001A44C8(), D_005363DC);
    } else if (temp_v0 == 2) {
        func_001A5020((s32) (void *)D_003DF700, D_005363DC);
    }
    D_005347F8 = 3;
    func_0039CA40();
}
