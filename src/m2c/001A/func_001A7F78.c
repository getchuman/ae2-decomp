#include "common.h"
#include "m2c_macros.h"

s32 func_001A2100(s32, s32);
s32 func_001A7F28(s32);
void func_001A86C0(void);
s32 func_0039C800(s32, s32, s32);
s32 func_0039CA10(void);
void func_0039CA40(void);
void func_0039CA70(s32);

void func_001A7F78(void *arg0) {
    s32 temp_v0;

    do {
        temp_v0 = func_0039C800(3, (s32) func_001A7F28, -1);
    } while (temp_v0 == -1);
    M2C_FIELD(arg0, s32 *, 0x4C) = temp_v0;
loop_3:
    func_0039CA70(func_0039CA10());
    func_0039CA40();
    func_001A86C0();
    do {

    } while (func_001A2100(0x64, 1) < 0);
    do {

    } while (func_001A2100(0x87, 0) < 0);
    goto loop_3;
}
