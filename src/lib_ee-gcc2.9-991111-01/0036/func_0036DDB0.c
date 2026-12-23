#include "common.h"
#include "m2c_macros.h"

s32 func_0036DC40(s32);
void func_0039CB40(s32);
s32 func_0039FAE0();
extern s32 D_004E0EE8[];
extern M2C_UNK D_004E0F40[];
extern M2C_UNK D_004E2090[];

s32 func_0036DDB0(void) {
    s32 temp_s0;

    if (func_0036DC40(2) == 0) {
        return 0;
    }
    if (func_0039FAE0((s32) (void *)D_004E2090, 0xE, 0, 0, 0, (s32) (void *)D_004E0F40, 4, 0,0) < 0) {
        func_0039CB40(D_004E0EE8[0]);
        return 0;
    }
    temp_s0 = *(s32 *)((s32) (void *)D_004E0F40 | 0x20000000);
    func_0039CB40(D_004E0EE8[0]);
    return temp_s0;
}
