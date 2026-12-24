#include "common.h"
#include "m2c_macros.h"
#include "any_field.h"

void func_0020B4C0(s32 arg0) {
    s32 var_a1;
    s32 var_a4;
    void *temp_a2;
    void *temp_a3;

    temp_a2 = arg0 + 0x11090;
    temp_a3 = arg0 + 0x114A0;
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) + 1);
    var_a4 = 0;
    if (M2C_FIELD(temp_a2, AnyField *, 0).w > 0) {
        var_a1 = 0x10;
        do {
            var_a4 += 1;
            M2C_FIELD((temp_a3 + var_a1), s128 *, 0) = (s128) M2C_FIELD((temp_a2 + var_a1), s128 *, 0);
            var_a1 += 0x10;
        } while (var_a4 < M2C_FIELD(temp_a2, AnyField *, 0).w);
    }
    M2C_FIELD(temp_a3, s32 *, 0) = M2C_FIELD(temp_a2, AnyField *, 0).w;
    M2C_FIELD(temp_a2, s32 *, 0) = 0;
}
