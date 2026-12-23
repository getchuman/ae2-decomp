#include "common.h"
#include "m2c_macros.h"

s32 func_001A3868(s32, s32, s32);
void func_00281280(s32);
void func_00301308(s32);
s32 func_00301DE0(s32);
s32 func_00302130(s32);
extern M2C_UNK D_004D6E00[];
extern M2C_UNK D_00520130[];
extern s32 D_0053479C;

void func_002CFC58(s32 arg0) {
    func_00281280(1);
    *(s32 *)((void *)D_004D6E00 + (M2C_FIELD(arg0, s32 *, 0x3F0) * 0x30)) = 1;
    M2C_FIELD(arg0, s32 *, 0x734) = func_001A3868(0x540, (s32) (void *)D_00520130, D_0053479C);
    func_00301308(arg0);
    M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x734), s32 *, 0x530) = 0;
    M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x734), s32 *, 0x534) = func_00301DE0(M2C_FIELD(arg0, s32 *, 0x3F0));
    M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x734), s32 *, 0x538) = func_00302130(M2C_FIELD(arg0, s32 *, 0x3F0));
}
