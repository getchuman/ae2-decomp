#include "common.h"
#include "m2c_macros.h"

void func_001B70E8(void);
void func_001B7100(void);
void func_0037DF58(void);
s32 func_0037DFF0(s32);
void func_003A3A88(s32);

s32 func_001A5D70(s32 arg0) {
    func_003A3A88(M2C_FIELD(arg0, s32 *, 0x44));
    func_003A3A88(M2C_FIELD(arg0, s32 *, 0x58));
    func_001B70E8();
    if (M2C_FIELD(arg0, s8 *, 0x65) != 0) {
        func_0037DFF0(0);
    }
    if (M2C_FIELD(arg0, s8 *, 0x66) != 0) {
        func_0037DFF0(1);
    }
    if (M2C_FIELD(arg0, s8 *, 0x64) != 0) {
        func_0037DF58();
    }
    func_001B7100();
    return 1;
}
