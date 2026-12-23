#include "common.h"

s32 func_001C61B8(s32, s128, s128, s128);
s32 func_001C6340(s32, s128, s128, s128);

s32 func_001C6450(s32 arg0, s128 arg1, s128 arg2, s128 arg3) {
    if (*(s32 *)arg0 == 0) {
        return func_001C61B8(arg0, arg1, arg2, arg3);
    }
    return func_001C6340(arg0, arg1, arg2, arg3);
}
