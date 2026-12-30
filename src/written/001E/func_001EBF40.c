#include "common.h"
#include "m2c_macros.h"

#include "script_stack.h"

s32 func_001EBF40(s32 arg0) {
    s32 i;

    for (i = 0; i < 4; i++) {
        if ((s32) D_003B20A0.unkA8[i] == arg0) {
            return i;
        }
    }
    return 3;
}
