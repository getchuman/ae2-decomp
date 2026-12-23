#include "common.h"
#include "m2c_macros.h"

void func_001380E8(s32, s32, s128, s32, s32, f32);
s32 func_0013C7F8(s32, s128);

void func_0013C520(s32 arg0, s128 arg1, s128 arg2, s32 arg3, s32 arg4, f32 fparg0) {
    void *temp_v0;

    temp_v0 = func_0013C7F8(arg0, arg1);
    if (M2C_FIELD(temp_v0, s32 *, 0x210) != 1) {
        func_001380E8((s32) (temp_v0 + 0x150), (s32) (temp_v0 + 0x10), arg2, arg3, arg4, fparg0);
    }
}
