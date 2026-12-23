#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

void func_00137CD0(s32, s128, s32);
void func_00137D80(s32);
s32 func_00137DE8(s32);
s32 func_00138F50(s32);
void func_00139768(s32);
s32 func_0013D1E0(s32);
void func_0017CA68(s32, s32);
s32 func_002C3218(void);

void func_0015B330(s32 arg0, s32 arg1) {
    s128 var_a1;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_v0;

    temp_s1 = M2C_FIELD(arg1, s32 *, 0);
    if (func_0013D1E0(temp_s1) != 0) {
        func_0017CA68(arg1 + 4, 0xF);
        return;
    }
    if (M2C_FIELD(arg1, s32 *, 8) == 0) {
        temp_s2 = random_below(3) + 2;
        temp_v0 = func_00138F50(temp_s1);
        if (temp_v0 == 1) {
            var_a1 = M2C_FIELD(arg1, s128 *, 0x510);
        } else if (temp_v0 == 2) {
            var_a1 = M2C_FIELD(arg1, s128 *, 0x520);
        } else {
            var_a1 = M2C_FIELD(arg1, s128 *, 0x1A0);
        }
        func_00137CD0(temp_s1, var_a1, temp_s2);
        M2C_FIELD(arg1, s32 *, 8) = (s32) (M2C_FIELD(arg1, s32 *, 8) + 1);
    } else if (func_00137DE8(temp_s1) == 0) {
        func_0017CA68(arg1 + 4, 1);
    }
    func_00139768(temp_s1);
    if (func_002C3218() != 0) {
        func_00137D80(temp_s1);
        func_0017CA68(arg1 + 4, 1);
    }
}
