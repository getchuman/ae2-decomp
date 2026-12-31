#include "common.h"

s32 minion_model(s32);
s32 minion_flags(s32);
s32 func_00208678(s32);

s32 func_001F1C68(s32 arg0) {
    if (minion_flags(arg0) & 0x40) {
        return func_00208678(minion_model(arg0));
    }
    return 1;
}
