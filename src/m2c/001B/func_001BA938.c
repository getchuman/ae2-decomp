#include "common.h"

extern s32 D_00536464;

void func_001BA938(s32 arg0, s32 arg1) {
    *(s32 *)((arg0 * 4) + D_00536464) = (arg1 >= 0) ? (arg1 + 2) : 1;
}
