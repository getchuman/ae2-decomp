#include "common.h"

void func_001956B0(s32);

void func_001956F8(s32 arg0, s32 arg1) {
    s32 temp_v1;

    temp_v1 = *(s32 *)arg1;
    if (temp_v1 & 0x200) {
        *(s32 *)arg1 = (s32) (temp_v1 & ~0x200);
        func_001956B0(arg0);
    }
}
