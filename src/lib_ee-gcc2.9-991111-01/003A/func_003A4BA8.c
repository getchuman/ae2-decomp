#include "common.h"

void func_0039C7D0(s32, s32);
void func_003A50C0(s128, s128, s128, s128, s128, s128, s128, s128);
extern s32 D_004E5080[];

s32 func_003A4BA8(s32 arg0) {
    D_004E5080[0] = arg0;
    func_0039C7D0(1, (s32) func_003A50C0);
    func_0039C7D0(2, (s32) func_003A50C0);
    func_0039C7D0(3, (s32) func_003A50C0);
    return arg0;
}
