#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"

void func_001E73E0(s32 arg0, s32 arg1, s32 arg2) {
    if (arg1) mat_copy((void *)(arg0 + 0x140), (void *)arg1);
    else mat_identity((void *)(arg0 + 0x140));
    if (arg2) mat_copy((void *)(arg0 + 0x180), (void *)arg2);
    else mat_identity((void *)(arg0 + 0x180));
    M2C_FIELD(arg0, s32 *, 0x1C0) = 1;
}
