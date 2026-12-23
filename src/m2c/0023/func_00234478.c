#include "common.h"
#include "m2c_macros.h"

void func_00234478(s32 arg0, s32 arg1) {
    void *temp_a0;

    temp_a0 = arg0 + (arg1 * 8) + 0x20;
    M2C_FIELD(temp_a0, s32 *, 4) = 0;
    M2C_FIELD(temp_a0, s8 *, 0) = 0;
    /* matching device: an empty statement, as a debug check that is compiled out would leave. It only changes the order of instructions */
    do { } while (0);
    M2C_FIELD(temp_a0, s8 *, 1) = 0;
    M2C_FIELD(temp_a0, s8 *, 2) = 0;
    M2C_FIELD(temp_a0, s8 *, 3) = 0;
}
