#include "common.h"
#include "m2c_macros.h"

void func_001B7AF0(s32);
extern s32 D_003E023C[];

s32 func_002C1A00(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0xEC5) = 0;
    func_001B7AF0(M2C_FIELD(arg0, u32 *, 0x1058));
    M2C_FIELD(arg0, s32 *, 0x1058) = -1;
    M2C_FIELD(arg0, s32 *, 0xC0C) = -1;
    M2C_FIELD(arg0, void **, 0xEC8) = (void *) (0);
    M2C_FIELD(arg0, s32 *, 0xECC) = (s32) D_003E023C[0];
    return 0;
}
