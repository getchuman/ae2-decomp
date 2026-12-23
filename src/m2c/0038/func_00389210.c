#include "common.h"

s32 func_00388DB0(s32, s32, s32);
s32 func_00388FF0(s32, s32);

s32 func_00389210(s32 arg0, s32 arg1) {
    return func_00388DB0(arg0, arg1, func_00388FF0(arg0, arg1));
}
