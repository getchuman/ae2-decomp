#include "common.h"
#include "m2c_macros.h"

void func_00399E48(s32, s32, s32, s32);
void func_0039A018(s32);

void func_0039A058(s32 arg0) {
    s32 temp_s1;

    temp_s1 = arg0 + 0x1E4;
    M2C_FIELD(arg0, void (**)(s32), 0x3C) = func_0039A018;
    M2C_FIELD(arg0, s32 *, 0x38) = 1;
    func_00399E48(temp_s1, 4, 0, arg0);
    func_00399E48(arg0 + 0x23C, 9, 1, arg0);
    func_00399E48(arg0 + 0x294, 0xA, 2, arg0);
    M2C_FIELD(arg0, s32 *, 0x1D8) = 0;
    M2C_FIELD(arg0, s32 *, 0x1E0) = temp_s1;
    M2C_FIELD(arg0, s32 *, 0x1DC) = 3;
}
