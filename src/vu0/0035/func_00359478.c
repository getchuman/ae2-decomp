#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void func_00359478(void *arg0) {
    s128 temp_v0;
    s128 temp_v0_2;
    s128 temp_v0_3;

    M2C_FIELD(arg0, s16 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = -1;
    M2C_FIELD(arg0, s16 *, 2) = 0;
    temp_v0 = pcpyud_0b(prot3w(vec_unit_w()));
    /* matching device: an empty statement, as a debug check that is compiled out would leave. It only changes the order of instructions */
    do { } while (0);
    M2C_FIELD(arg0, s128 *, 0x70) = temp_v0;
    temp_v0_2 = pcpyud_a0(temp_v0);
    M2C_FIELD(arg0, s128 *, 0x50) = temp_v0_2;
    /* matching device: an empty statement, as a debug check that is compiled out would leave. It only changes the order of instructions */
    do { } while (0);
    temp_v0_3 = prot3w(temp_v0_2);
    /* matching device: an empty statement, as a debug check that is compiled out would leave. It only changes the order of instructions */
    do { } while (0);
    M2C_FIELD(arg0, s128 *, 0x40) = temp_v0_3;
    M2C_FIELD(arg0, s128 *, 0x60) = prot3w(temp_v0_3);
}
