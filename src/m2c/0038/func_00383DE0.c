#include "common.h"

s32 func_00383068(s32, s32);
s32 func_00383EA0(s32, s32, s32);
s32 func_00383F40(s32);

s32 func_00383DE0(s32 arg0, s32 arg1, u32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    u32 temp_s1;

    temp_s1 = arg2 + arg3;
    if (arg2 >= (u32) (arg6 - arg3)) {
        func_00383068(arg0, arg5);
    }
    if ((arg2 >= (u32) (temp_s1 ^ arg2)) || ((arg2 != 0) && (temp_s1 < 4U))) {
        return arg1;
    }
    return func_00383EA0(arg0, arg1, func_00383F40((s32) temp_s1) * arg4);
}
