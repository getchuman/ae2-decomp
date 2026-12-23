#include "common.h"

s128 func_001383B8(s32);
s32 func_00163788(s32, s128);

s32 func_00163670(s32 arg0) {
    return func_00163788(arg0, func_001383B8(*(s32 *)arg0));
}
