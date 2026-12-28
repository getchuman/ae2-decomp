#include "common.h"
#include "m2c_macros.h"
void func_00103640(s32, s128, s128, s32, s32, s32, f32);
s32 func_001E32C0(s32) __attribute__((pure));
s32 func_001FE5C0(s32) __attribute__((pure));
s32 func_001FE5E8(s32) __attribute__((pure));
s32 func_001FE660(s32);
s32 func_001FEE50(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
s32 func_002001F0(s32, s32);
s128 func_00200518(s32);
typedef struct { s32 a, b; } Two;

s32 func_00113960(s32 arg0) {
    s32 self = func_001FEE50(arg0);
    s32 data = func_001FE5E8(self);
    s32 work = func_001FEE58(arg0);
    s32 state = func_001FE660(self);
    Two params = *(Two *)func_001FEE58(arg0);

    M2C_FIELD(work, s32 *, 0) = func_002001F0(params.a, 2);
    if (func_001E32C0(state) & 2) {
        M2C_FIELD(work, f32 *, 0xC) = M2C_FIELD(func_001FE5C0(self), f32 *, 0x118);
        M2C_FIELD(work, f32 *, 0x14) = M2C_FIELD(func_001FE5C0(self), f32 *, 0x114);
    } else {
        M2C_FIELD(work, f32 *, 0xC) = M2C_FIELD(func_001FE5C0(self), f32 *, 0x118);
        M2C_FIELD(work, f32 *, 0x14) = M2C_FIELD(func_001FE5C0(self), f32 *, 0x110);
    }
    M2C_FIELD(work, s32 *, 0x30) = 0;
    M2C_FIELD(work, s32 *, 4) = 0;
    {
        s32 active = params.b != 0;
        M2C_FIELD(work, s32 *, 8) = 0;
        if (active) {
            s128 pos = func_00200518(M2C_FIELD(work, s32 *, 0));
            func_00103640(arg0, pos, M2C_FIELD(data, s128 *, 0x360), M2C_FIELD(data, s32 *, 0x378),
                          M2C_FIELD(data, s32 *, 0x374), 8, M2C_FIELD(data, f32 *, 0x370));
        }
    }
    return 1;
}
