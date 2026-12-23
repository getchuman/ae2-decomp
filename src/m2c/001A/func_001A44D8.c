#include "common.h"
#include "m2c_macros.h"

s32 func_001A3868(s32, s32, s32);
s32 func_0039CB20();
void func_0039CDA0(s32);
extern M2C_UNK D_004FA9A8[];
extern s32 D_00534818;
extern s32 D_0053481C;
extern s32 D_005363C8;

void func_001A44D8(void) {
    s32 sp[8];

    sp[2] = 1;
    sp[1] = 1;
    D_00534818 = func_0039CB20((s32) sp);
    D_0053481C = func_001A3868(0x4000, (s32) (void *)D_004FA9A8, D_005363C8);
    func_0039CDA0(0);
}
