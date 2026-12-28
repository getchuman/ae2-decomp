#include "common.h"

s32 func_0017E9F8(s128);
void func_001DAC60(s32);
extern s128 D_004F6960[];

void func_00178E68(s32 unused) {
    s32 temp_v0;

    temp_v0 = func_0017E9F8(D_004F6960[0]);
    if (temp_v0 != 0) {
        func_001DAC60(temp_v0);
    }
}
