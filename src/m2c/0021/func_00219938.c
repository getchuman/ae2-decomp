#include "common.h"
#include "m2c_macros.h"

void func_00219958(s32, s32, s32);

void func_00219938(s32 arg0, s32 arg1) {
    M2C_FIELD(arg0, s16 *, 0x408) = (s16) arg1;
    func_00219958(arg0, 0x199, 0x197);
}
