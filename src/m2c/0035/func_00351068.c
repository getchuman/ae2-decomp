#include "common.h"
#include "m2c_macros.h"

void func_00350598(void);
void func_003505E0(void);
void func_003506E0(s32);
void func_00350968(s32);
s32 func_00350F90(s128);
extern M2C_UNK D_005FF340[];

void func_00351068(void) {
    void *base_D_005FF340 = D_005FF340;
    s32 var_s1;
    s32 var_s2;
    void *var_s0;

    var_s1 = 7;
    var_s0 = base_D_005FF340 + 0x10;
    var_s2 = 4;
    do {
        var_s1 -= 1;
        if (M2C_FIELD(var_s0, s32 *, 0) == 4) {
            func_00350598();
            func_00350968(func_00350F90(M2C_FIELD(var_s0, s128 *, -0x10)) + 0x01000000);
            func_003506E0(M2C_FIELD(var_s0, s32 *, 4));
            func_003505E0();
        }
        var_s0 += 0x20;
    } while (var_s1 >= 0);
}
