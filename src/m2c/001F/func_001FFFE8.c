#include "common.h"
#include "m2c_macros.h"

s32 func_001A3868(s32, s32, s32);
void func_00200080(void);
extern s32 D_0053479C;
extern M2C_UNK D_00535180[];
extern M2C_UNK D_00535188[];
extern M2C_UNK D_00535190[];
extern s32 D_005365C8;
extern s32 D_005365D0;
extern s32 D_005365DC;

void func_001FFFE8(void) {
    D_005365C8 = func_001A3868(0xC000, (s32) (void *)D_00535180, D_0053479C);
    D_005365D0 = func_001A3868(0xC00, (s32) (void *)D_00535188, D_0053479C);
    D_005365DC = func_001A3868(0x6800, (s32) (void *)D_00535190, D_0053479C);
    func_00200080();
}
