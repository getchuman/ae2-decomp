#include "common.h"
#include "m2c_macros.h"
#include "version.h"

s32 func_00221FE8(s32, s32, s32);
s32 func_00222140(s32);
s32 func_00222160(s32);
void func_00222498(void *, s128);
void func_00222998(s32);
extern M2C_UNK D_00516948[];
extern s128 D_00516960[];
extern s128 D_00516970[];

void func_002225C0(s32 arg0, s64 arg1) {
    void *temp_v0;

    temp_v0 = func_00221FE8(arg0, ((s32) (void *)D_00516948), BY_VERSION(0x294, 0x293));
    if (!((M2C_FIELD(temp_v0, u16 *, 0x2F0) == 0) && (arg1 == 1))) {
        return;
    }
    M2C_FIELD(temp_v0, u16 *, 0x2F0) = 1U;
    func_00222498((0x80 + func_00222140(arg0)), D_00516960[0]);
    func_00222498(func_00222160(arg0) + 0x80, D_00516970[0]);
    func_00222998(arg0);
}
