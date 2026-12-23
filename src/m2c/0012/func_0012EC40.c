#include "common.h"

void func_001A3BC0(s32, s32);
void func_001B2520(s32);
extern s32 D_0053479C;

void func_0012EC40(s32 arg0) {
    s32 temp_v0;

    temp_v0 = *(s32 *)arg0;
    if (temp_v0 != 0) {
        func_001B2520(temp_v0);
    }
    func_001A3BC0(arg0, D_0053479C);
}
