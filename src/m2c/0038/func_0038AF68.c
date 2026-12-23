#include "common.h"

s32 func_0038AF38(s32, s32, s32, s32);
s32 func_0039472C(s32);

s32 func_0038AF68(s32 arg0, s32 arg1, s32 arg2) {
    if (0 == arg1) {
        return 0;
    }
    return func_0038AF38(arg0, arg1, func_0039472C(arg1), arg2);
}
