#include "common.h"
#include "m2c_macros.h"

typedef struct { s32 w[8]; } Words8;
s32 object_find(s128);
s128 func_001DA710(s32);
s32 func_001FEE58(s32);

s32 monkey_base_cage_start(s32 arg0) {
    s32 sp0[8];

    s32 temp_s1;
    void *temp_v0;

    temp_s1 = func_001FEE58(arg0);
    temp_v0 = func_001FEE58(arg0);
    /* matching device: an empty statement, as a debug check that is compiled out would leave. It only changes the order of instructions */
    do { } while (0);
    *(Words8 *)sp0 = *(Words8 *)(temp_v0);
    M2C_FIELD(temp_s1, s128 *, 0) = (s128) M2C_FIELD(sp0, s128 *, 0);
    M2C_FIELD(temp_s1, s128 *, 0x10) = func_001DA710(object_find((s128) M2C_FIELD(sp0, s128 *, 0x10)));
    return 1;
}
