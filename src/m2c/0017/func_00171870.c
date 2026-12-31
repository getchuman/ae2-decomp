#include "common.h"
#include "m2c_macros.h"

s32 func_0017E9F8(s128);
s32 object_work(s32, s32);
void arr_change(s32, s128);
extern s128 D_004F5630[];
extern s128 D_004F5640[];

void func_00171870(s32 unused) {
    s32 temp_v0;

    temp_v0 = func_0017E9F8(D_004F5630[0]);
    if (temp_v0 != 0) {
        arr_change(M2C_FIELD(object_work(temp_v0, 0), s32 *, 0x260), D_004F5640[0]);
    }
}
