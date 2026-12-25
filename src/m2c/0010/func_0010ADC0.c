#include "common.h"
#include "m2c_macros.h"

typedef struct { s32 w[12]; } Words12;
void func_0010AD48(s32, s128, s128, s128, s32);
s32 func_001DA650(s128);
s32 func_001DA6F8(s32);
s32 func_001DA978(s32);
void func_001E32F8(s32, s32, s32);
s32 func_001FE660(s32);
s32 func_001FEE50(s32);
s32 func_001FEE58(s32);

s32 func_0010ADC0(s32 arg0) {
    s32 sp0[12];

    s32 temp_s0;
    void *temp_v0;

    temp_s0 = func_001FE660(func_001FEE50(arg0));
    temp_v0 = func_001FEE58(arg0);
    /* matching device: an empty statement, as a debug check that is compiled out would leave. It only changes the order of instructions */
    do { } while (0);
    *(Words12 *)sp0 = *(Words12 *)(temp_v0);
    func_001E32F8(temp_s0, func_001DA978(func_001DA6F8(func_001DA650(M2C_FIELD(sp0, s128 *, 32)))), 8);
    func_0010AD48(arg0, M2C_FIELD(sp0, s128 *, 0), M2C_FIELD(sp0, s128 *, 16), 0, 0);
    return 1;
}
