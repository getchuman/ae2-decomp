#include "common.h"
#include "m2c_macros.h"

s32 func_001B80F8(s32);
s32 func_0037D358(s32, s32);

void func_001B8870(s32 arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = func_001B80F8(arg0);
    if (temp_v0 != 0) {
        func_0037D358(M2C_FIELD(temp_v0, s32 *, 0x358), arg1);
    }
}
