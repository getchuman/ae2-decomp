#include "common.h"
#include "m2c_macros.h"

s32 lmem_alloc(s32, s32);
void lmem_free(s32, s32);
s32 memcpy(s32, s32, s32);

s32 lmem_realloc(s32 arg0, s32 arg1, s32 arg2) {
    s32 value1;
    s32 var_v0;
    s32 temp_a2;

    if (arg2 == 0) {
        lmem_free(arg0, arg1);
        return 0;
    }
    var_v0 = lmem_alloc(arg0, arg2);
    if (0 == arg1) {
        return var_v0;
    }
    value1 = M2C_FIELD(arg1, s32 *, -0xC);
    temp_a2 = value1;
    memcpy(var_v0, arg1, (temp_a2 > arg2) ? arg2 : temp_a2);
    lmem_free(arg0, arg1);
    return var_v0;
}
