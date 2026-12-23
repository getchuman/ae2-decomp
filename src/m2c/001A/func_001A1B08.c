#include "common.h"
#include "m2c_macros.h"

s32 func_001A3868(s32, s32, s32);
extern s32 D_00534748;
extern M2C_UNK D_00534760[];
extern s32 D_0053479C;

void func_001A1B08(void) {
    D_00534748 = func_001A3868(0x40000, (s32) (void *)D_00534760, D_0053479C);
}
