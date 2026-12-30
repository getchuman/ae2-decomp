#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_001E0140(s32, s32, s128);
s32 func_001E0C00(s32);
s32 func_001FE5C0(s32) __attribute__((pure));
void func_001FE5C8(s32, s32);
s32 func_001FE678(s32);

s32 func_0011AAB0(s32 arg0) {
    s32 actor = func_001FE5C0(arg0);
    s32 copy;

    if (vec_is_zero(M2C_FIELD(actor, s128 *, 0xA0))) {
        return actor;
    }
    copy = func_001E0C00(actor);
    M2C_FIELD(copy, s128 *, 0xA0) = 0;
    func_001FE5C8(arg0, copy);
    func_001E0140(func_001FE678(arg0), copy, 0);
    return copy;
}
