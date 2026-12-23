#include "common.h"

void func_001A3BC0(s32, s32);
void func_002785A0(s32, s32);
extern s32 D_00535850;

void func_00278890(s32 arg0) {
    s32 temp_s0;

    temp_s0 = *(s32 *)arg0;
    if (temp_s0 != 0) {
        func_002785A0(temp_s0, -1);
        func_001A3BC0(temp_s0, D_00535850);
        *(s32 *)arg0 = 0;
    }
}
