#include "common.h"
#include "m2c_macros.h"

void func_001BCDA0(s32, s32, s32, s32, s32, s32);
extern s8 D_003B216C[];
extern void *D_00535EC0;

void func_0032FBD8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    if (M2C_FIELD(D_00535EC0, s32 *, 0x108) != 0) {
        D_003B216C[0] = 1;
        func_001BCDA0(arg0, arg1, arg2, arg3, arg4, arg5);
    }
}
