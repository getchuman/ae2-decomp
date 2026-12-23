#include "common.h"
#include "m2c_macros.h"

extern void *D_005345B0;

s32 func_0018EBE0(void) {
    s8 var_v0;

    var_v0 = -1;
    if (D_005345B0 != NULL) {
        var_v0 = M2C_FIELD(D_005345B0, s8 *, 0x12);
    }
    return (s32) var_v0;
}
