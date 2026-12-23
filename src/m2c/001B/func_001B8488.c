#include "common.h"
#include "m2c_macros.h"

s32 func_001B80F8(s32);
void func_0037CED8(s32, s32);
extern s8 D_003B20B1[];

void func_001B8488(s32 arg0) {
    s32 temp_v0;

    temp_v0 = func_001B80F8(arg0);
    if ((temp_v0 != 0) && (D_003B20B1[0] != 0)) {
        func_0037CED8(M2C_FIELD(temp_v0, s32 *, 0x358), 1);
        M2C_FIELD(temp_v0, s8 *, 0x351) = 0;
    }
}
