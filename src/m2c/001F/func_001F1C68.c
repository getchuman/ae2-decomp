#include "common.h"

s32 func_001E7328(s32);
s32 func_001E74B8(s32);
s32 func_00208678(s32);

s32 func_001F1C68(s32 arg0) {
    if (func_001E74B8(arg0) & 0x40) {
        return func_00208678(func_001E7328(arg0));
    }
    return 1;
}
