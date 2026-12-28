#include "common.h"
#include "m2c_macros.h"

s32 func_001A3868(s32, s32, s32);
extern M2C_UNK D_00534750[];
extern s32 D_0053479C;

void *func_001A16A0(void *arg0, u32 arg1, u32 arg2) {
    return (void *)func_001A3868(arg1 * arg2, (s32) (void *)D_00534750, D_0053479C);
}
