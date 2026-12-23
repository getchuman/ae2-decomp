#include "common.h"

void func_00377B70(s32, s32, s32);
void func_0039C8A0(s32, s32, s32);
s32 func_0039CA10(void);
void func_0039CA40(void);

void func_00377B98(s32 arg0) {
    func_0039C8A0(arg0 & 0xFFFF, (s32) func_00377B70, func_0039CA10());
    func_0039CA40();
}
