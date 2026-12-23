#include "common.h"
#include "m2c_macros.h"

void func_00384318(s32);
void func_00385D78(s32, s32);
void func_0038BC48(s32, s32, s32);

s32 func_00385050(s32 arg0) {
    u8 sp[0x10];
    s32 var_s1;

    var_s1 = 1;
    func_00385D78(arg0, (s32) sp);
    if (M2C_FIELD(arg0, s32 *, 4) == 0x2C) {
        do {
            var_s1 += 1;
            func_0038BC48(arg0, (s32) sp, 1);
            func_00384318(arg0);
            func_00385D78(arg0, (s32) sp);
        } while (M2C_FIELD(arg0, s32 *, 4) == 0x2C);
    }
    func_0038BC48(arg0, (s32) sp, 0);
    return var_s1;
}
