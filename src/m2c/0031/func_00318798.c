#include "common.h"
#include "m2c_macros.h"

f32 func_0031B928(s32, s32);
extern void *D_004D9EC8[];

s32 func_00318798(void *arg0) {
    s32 value9;
    s32 value8;
    s32 value7;
    u32 value6;
    s32 value4;
    s32 value1;
    u32 value3;
    f32 value2;
    void *value5;
    value6 = M2C_FIELD(arg0, u32 *, 0x88);
    value3 = value6;
    value8 = M2C_FIELD(arg0, s32 *, 0xC4);
    value4 = value8;
    value1 = value4;
    value7 = (0 == value3) ? 0xA : 5;
    value2 = func_0031B928((value1), value7);
    value9 = M2C_FIELD((*(void * *)D_004D9EC8), void **, 0x84);
    M2C_FIELD((value9), f32 *, 0xA0) = value2;
}
