#include "common.h"

void func_001A3BC0(s32, s32);
extern s32 D_0053479C;
extern s32 D_00536578;
extern s32 D_0053657C;

void func_001E18B8(void) {
    s32 temp_v0;

    temp_v0 = D_0053657C - 1;
    D_0053657C = temp_v0;
    if (temp_v0 == 0) {
        func_001A3BC0(D_00536578, D_0053479C);
    }
}
