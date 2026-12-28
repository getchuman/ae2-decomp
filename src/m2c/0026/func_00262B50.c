#include "common.h"
#include "m2c_macros.h"

s32 func_00249DA0(s32, s32, s32);
s32 func_00249F10(s32);
void CRope_RecordOnReset(s32);
extern M2C_UNK D_00535748[];

void func_00262B50(s32 arg0) {
    s32 value1;
    s32 value2;
    u8 sp[0x10];
    M2C_FIELD(arg0, s32 *, 0x90) = 0x70;
    value1 = (s32) (void *)D_00535748;
    value2 = (s32) sp;
    func_00249DA0(value2, 0x476B0, value1);
    M2C_FIELD(arg0, s64 *, 0xA0) = M2C_FIELD(sp, s128 *, 0x0);
    M2C_FIELD(arg0, s64 *, 0xA8) = M2C_FIELD(sp, s128 *, 0x8);
    func_00249F10(arg0 + 0xA0);
    CRope_RecordOnReset(arg0);
}
