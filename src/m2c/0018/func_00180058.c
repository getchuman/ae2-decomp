#include "common.h"

s32 func_00298140(void);
s32 func_0029B358(void);

s32 func_00180058(void) {
    s32 temp_v0;

    temp_v0 = func_00298140();
    if (temp_v0 != 0) {
        return func_0029B358();
    }
    return temp_v0;
}
