#include "common.h"

s128 boss_place(s32);
s32 func_00163788(s32, s128);

s32 func_00163670(s32 arg0) {
    return func_00163788(arg0, boss_place(*(s32 *)arg0));
}
