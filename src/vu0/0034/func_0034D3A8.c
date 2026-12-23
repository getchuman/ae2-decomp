#include "common.h"
#include "mmi.h"

s32 func_0034D078(s32, s32, s32);
s128 func_0034D2A0(s32, s32, s32);

s32 func_0034D3A8(s32 arg0, s32 arg1, s32 arg2) {
    s128 temp_v0;

    temp_v0 = func_0034D2A0(arg0, arg1, arg2);
    return func_0034D078(arg0, low_word(temp_v0), low_word(prot3w(temp_v0)));
}
