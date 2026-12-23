#include "common.h"

s32 func_00392E14(s32, s32, s32);

s32 func_001A8BE8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    s32 temp_fp;
    s32 temp_s3;
    s32 var_v0;

    var_v0 = 0;
    temp_fp = arg5 + arg7;
    if ((arg1 + arg3) < temp_fp) {
        goto block_9;
    }
    if (arg5 >= arg1) {
        goto block_3;
    }
    temp_s3 = arg1 - arg5;
    goto block_5;
block_3:
    func_00392E14(arg0, arg4, arg1);
    func_00392E14(arg2, arg4 + arg1, arg5 - arg1);
    func_00392E14((arg2 + arg5) - arg1, arg6, arg7);
    goto block_8;
block_5:
    if (arg7 < temp_s3) {
        goto block_7;
    }
    func_00392E14(arg0, arg4, arg5);
    func_00392E14(arg0 + arg5, arg6, temp_s3);
    func_00392E14(arg2, (arg6 + arg1) - arg5, arg7 - temp_s3);
    goto block_8;
block_7:
    func_00392E14(arg0, arg4, arg5);
    func_00392E14(arg0 + arg5, arg6, arg7);
block_8:
    var_v0 = temp_fp;
block_9:
    return var_v0;
}
