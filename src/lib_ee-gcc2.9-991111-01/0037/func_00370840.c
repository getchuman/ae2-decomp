#include "common.h"
#include "m2c_macros.h"

s32 _decodeOrSkipFrame(s32, s32, s32);
s32 _decodeOrSkipField(s32, s32, s32);

s32 func_00370840(s32 arg0, s32 arg1, s32 arg2) {
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x40), s32 *, 0x174) != 3) {
        return _decodeOrSkipField(arg0, arg1, arg2);
    }
    return _decodeOrSkipFrame(arg0, arg1, arg2);
}
