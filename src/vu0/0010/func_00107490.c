#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

void func_001073F0(s32, s32);
void func_001E4540(s32);
s32 func_001FE5C0(s32);
s32 func_001FE670(s32);
s32 func_001FE678(s32);
s32 func_001FEE50(s32);
s32 func_001FEE58(s32);
void func_00207D10(s32, s32, s32);

s32 func_00107490(s32 arg0) {
    s32 owner = func_001FEE50(arg0);
    s32 a = func_001FE670(owner);
    s32 work = func_001FEE58(arg0);
    s32 data = func_001FE5C0(owner);
    s32 obj = func_001FE678(owner);

    mat_identity((void *) (work + 0x40));
    func_00207D10(obj, (s32) func_001073F0, work + 0x40);
    M2C_FIELD(work, s32 *, 0x88) = M2C_FIELD(data, s32 *, 0x2B4);
    M2C_FIELD(work, s32 *, 0x80) = 0;
    func_001E4540(a);
    return 1;
}
