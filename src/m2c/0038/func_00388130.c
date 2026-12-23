#include "common.h"
#include "m2c_macros.h"

s32 func_00383DE0(s32, s32, s32, s32, s32, s32, s32);
void func_003880F0(s32, s32);
extern M2C_UNK D_00536178[];

void func_00388130(void *arg0) {
    s32 var_a1;
    s32 var_s1;

    M2C_FIELD(arg0, s32 *, 0x48) = func_00383DE0((s32) arg0, M2C_FIELD(arg0, u32 *, 0x48), 0, 6, 0x40, (s32) (void *)D_00536178, 0x7FFFFFFD);
    var_a1 = 0;
    M2C_FIELD(arg0, s64 *, 0x68) = (s64) (0x180 + M2C_FIELD(arg0, s64 *, 0x68));
    var_s1 = 0;
    M2C_FIELD(arg0, u32 *, 0x4C) = 5;
    do {
        var_a1 = var_s1;
        func_003880F0((s32) arg0, var_a1);
        var_s1 += 1;
    } while (M2C_FIELD(arg0, s32 *, 0x4C) >= var_s1);
}
