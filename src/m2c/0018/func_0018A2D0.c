#include "common.h"
#include "m2c_macros.h"

void func_0018A320(void);
s32 func_001A3868(s32, s32, s32);
extern M2C_UNK D_004F7DE0[];
extern s32 D_005344F0;
extern s32 D_0053479C;

void func_0018A2D0(void) {
    D_005344F0 = func_001A3868(0x18C00, (s32) (void *)D_004F7DE0, D_0053479C);
    func_0018A320();
}
