#include "common.h"
#include "m2c_macros.h"

void func_001DAC18(s32);
void func_001DAC60(s32);
void func_00238510(void);
void func_002C3A60(s32);
extern M2C_UNK D_004D77E8[];

void func_003085C0(s32 arg0, s32 arg1) {
    s32 temp_a0;
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg1, s32 *, 0xA94);
    if (temp_v0 != 0) {
        func_001DAC60(temp_v0);
        func_001DAC18(M2C_FIELD(arg1, s32 *, 0xA94));
        M2C_FIELD(arg1, s32 *, 0xA94) = 0;
    }
    temp_a0 = M2C_FIELD(arg1, s32 *, 0xA98);
    if (temp_a0 != 0) {
        func_001DAC60(temp_a0);
        func_001DAC18(M2C_FIELD(arg1, s32 *, 0xA98));
        M2C_FIELD(arg1, s32 *, 0xA98) = 0;
    }
    func_00238510();
    func_002C3A60(0);
    (((struct { void (*f)(); u8 z[28]; } *) D_004D77E8)[arg0].f)(arg1);
    M2C_FIELD(arg1, s32 *, 0xA90) = 0;
    M2C_FIELD(arg1, s32 *, 0xA9C) = 0;
}
