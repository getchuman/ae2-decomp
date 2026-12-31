#include "common.h"

s32 random_int(void);

s64 random_int_positive(void) {
    s32 var_v0;

    var_v0 = random_int();
    if (!(0 <= var_v0)) {
        return -var_v0;
        return var_v0;
    } else {
        return var_v0;
    }
}
