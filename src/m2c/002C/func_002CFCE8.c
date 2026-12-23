#include "common.h"
#include "m2c_macros.h"

void func_001A3BC0(s32, s32);
extern M2C_UNK D_004D6E00[];
extern s32 D_0053479C;

void func_002CFCE8(s32 arg0) {
    *(f32 *)((void *)D_004D6E00 + (M2C_FIELD(arg0, s32 *, 0x3F0) * 0x30)) = 0;
    func_001A3BC0(M2C_FIELD(arg0, s32 *, 0x734), D_0053479C);
    M2C_FIELD(arg0, s32 *, 0x734) = 0;
}
