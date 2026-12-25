#include "common.h"
#include "m2c_macros.h"

s128 func_0017D058(s128);
void func_0017E548(f32, s128, s32);
s32 func_001DA910(s32, s32);

s128 func_0017ACA8(s32 arg0) {
    s32 obj = func_001DA910(arg0, 0);
    s32 i;

    for (i = 0; i < M2C_FIELD(obj, s32 *, 0xE010); i++) {
        if (M2C_FIELD(obj + i * 4, s32 *, 0xDF98) == 0) {
            s32 item = obj + i * 0x730 + 0x780;

            func_0017E548(M2C_FIELD(item, f32 *, 0x3CC), func_0017D058(M2C_FIELD(item, s128 *, 0x10)), M2C_FIELD(obj, s32 *, 0));
        }
    }
    return 0;
}
