#include "common.h"
#include "m2c_macros.h"

s32 func_0036EF90(s32, s32, s32, s32, s32);
void func_0039EAF8(s32, s32, s32, s32, s32, s32, s32, s32, ...);
extern s32 D_004E0ED0[];
extern M2C_UNK D_00529760[];
extern M2C_UNK D_0060E158[];

s32 func_0036EF48(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    if (D_004E0ED0[0] > 0) {
        func_0039EAF8((s32) (void *)D_00529760, arg1, arg2, arg3, arg4, arg5, arg6, arg7);
    }
    return func_0036EF90(0, 0, 0, 6, (s32) (void *)D_0060E158);
}
