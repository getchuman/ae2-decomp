#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_001E0140(s32, s32, s128);
s32 func_001E0C00(s32);
s32 monkey_get_profile(s32) __attribute__((pure));
void monkey_set_profile(s32, s32);
s32 monkey_model(s32);

s32 func_0011AAB0(s32 arg0) {
    s32 actor = monkey_get_profile(arg0);
    s32 copy;

    if (vec_is_zero(M2C_FIELD(actor, s128 *, 0xA0))) {
        return actor;
    }
    copy = func_001E0C00(actor);
    M2C_FIELD(copy, s128 *, 0xA0) = 0;
    monkey_set_profile(arg0, copy);
    func_001E0140(monkey_model(arg0), copy, 0);
    return copy;
}
