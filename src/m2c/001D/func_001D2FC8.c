#include "common.h"
#include "m2c_macros.h"

s32 func_001A3868(s32, s32, s32);
void func_001CE448(s32);
s32 func_001CE900(void);
extern s32 D_0053479C;
extern M2C_UNK D_00534F88[];
extern s32 D_005364F0;
extern s32 D_005364F4;

void func_001D2FC8(void) {
    D_005364F0 = func_001A3868(0x36040, (s32) (void *)D_00534F88, D_0053479C);
    M2C_MEMBER(D_005364F0, s32 *, 0) = func_001CE900();
    M2C_MEMBER(D_005364F0, s32 *, 0x1B020) = func_001CE900();
    func_001CE448(M2C_MEMBER(D_005364F0, s32 *, 0));
    func_001CE448(M2C_MEMBER(D_005364F0, s32 *, 0x1B020));
    D_005364F4 = 0;
}
