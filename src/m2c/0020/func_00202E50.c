#include "common.h"

s32 func_0019F030(s32);
void func_0019F088(s32);
s32 func_002012A0(void);
void func_00202DA8(s32, s32);

s32 func_00202E50(s32 arg0) {
    s32 temp_s1;
    s32 temp_v0;

    temp_s1 = func_002012A0();
    if (arg0 != 0) {
        temp_v0 = func_0019F030(arg0);
        func_00202DA8(temp_s1, temp_v0);
        func_0019F088(temp_v0);
    }
    return temp_s1;
}
