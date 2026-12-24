#include "common.h"
#include "m2c_macros.h"

s32 func_001A44C8(void);
void func_001A4590(void);
void func_001A46A8(void);
void func_001A54F0(void);
void func_001A5540(s32);
void func_001A8EC0(s32);
s32 func_001A8ED0(s32);
void func_001AA508(s32);
s32 func_001AA578(s32);
s32 func_001AA5B8(s32);
s32 func_00370220(s32, s32, s32);
s32 func_003702F0(s32);
void func_00370310(s32);
extern M2C_UNK D_003DF5C0[];
extern M2C_UNK D_004FAB18[];

s32 func_001A9118(s32 arg0) {
    s32 r = 1;

    while (!func_003702F0(arg0)) {
        s32 b, n;
        if (func_001A8ED0(arg0) == 1) {
            r = -1;
            break;
        }
        while ((b = func_001AA578((s32) D_003DF5C0)) == 0) {
            func_001A54F0();
        }
        func_001A4590();
        n = func_00370220(arg0, b, func_001AA5B8((s32) D_003DF5C0) / 1024);
        func_001A46A8();
        if (n < 0) {
            r = -1;
            func_001A5540((s32) D_004FAB18);
            func_001A8EC0(func_001A44C8());
            break;
        }
        func_001AA508((s32) D_003DF5C0);
        func_001A54F0();
    }
    func_00370310(arg0);
    return r;
}
