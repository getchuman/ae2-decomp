#include "common.h"
#include "m2c_macros.h"

s32 func_002C3208(void);
void func_00339388(s32, s32, s32);
void func_0033B558(s32, s32);
s32 func_0033BA90(s32, s32);
void func_0033C378(s32, s32, s32);
void func_0033C398(s32, s32, s32);
s32 func_0033DFE0(s32, s32, s32);
s32 func_0033E2B0(s32, s32, s32);

s128 func_0033DEA8(s32 arg0, s32 arg1, s128 arg2) {
    func_00339388(arg0, arg1, 0);
    func_0033B558(arg0, arg1);
    func_0033BA90(arg0, arg1);
    if (M2C_FIELD(arg1, s32 *, 0x2E4) != 0) {
        goto block_3;
    }
    if (!(M2C_FIELD(func_002C3208(), f32 *, 0x14) < 10.0f)) {
        return 0;
    }
    M2C_FIELD(arg1, s32 *, 0x2E4) = 1;
block_3:
    func_0033C378(arg1, (s32) func_0033DFE0, arg1);
    func_0033C398(arg1, (s32) func_0033E2B0, arg1);
    return 0;
}
