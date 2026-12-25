#include "common.h"
#include "m2c_macros.h"

void func_001CED48(s32, s32, s32);

void func_001CEDE0(s32 arg0) {
    s32 sp[17];
    s32 i;

    for (i = 16; i >= 0; i--) {
        sp[i] = 0;
    }
    func_001CED48((s32) sp, M2C_FIELD(arg0, s32 *, 0x6000), 0);
    for (i = 0; i < 17 && sp[i] != 0; i++) {
    }
}
