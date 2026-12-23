#include "common.h"
#include "m2c_macros.h"

void func_001B7AF0(s32);
s128 func_002AE690(s32, s32);
s32 func_002BB088(s32);
void func_002BBC90(void);

s32 func_002BB008(s32 arg0) {
    M2C_FIELD(arg0, s32 *, 0xD2C) = 0;
    M2C_FIELD(arg0, s32 *, 0xD38) = 0;
    func_002BBC90();
    if ((u32) (M2C_FIELD(arg0, s32 *, 0x364) - 0x1B) < 2U) {
        func_002BB088(arg0);
        func_002AE690(arg0, 6);
    }
    func_001B7AF0(M2C_FIELD(arg0, s32 *, 0x107C));
    M2C_FIELD(arg0, s32 *, 0x107C) = -1;
    func_001B7AF0(M2C_FIELD(arg0, s32 *, 0x1080));
    M2C_FIELD(arg0, s32 *, 0x1080) = -1;
    return 0;
}
