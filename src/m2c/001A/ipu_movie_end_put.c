#include "common.h"
#include "m2c_macros.h"

void ipu_movie_end_put(s32 arg0, s32 arg1) {
    s32 temp_a3;
    s32 var_a1;
    u32 temp_a0;
    u32 temp_v0;

    var_a1 = arg1;
    if (M2C_FIELD(arg0, s32 *, 0x48) == 0) {
        temp_a0 = M2C_FIELD(arg0, u32 *, 0x60);
        temp_v0 = 0x10 - temp_a0;
        if (temp_v0 < (u32) var_a1) {
            temp_a3 = temp_v0;
        } else {
            temp_a3 = var_a1;
        }
        temp_a0 = temp_a0 + temp_a3;
        M2C_FIELD(arg0, u32 *, 0x60) = temp_a0;
        if (temp_a0 >= 0x10U) {
            M2C_FIELD(arg0, s32 *, 0x48) = 1;
            /* matching device: an empty statement, as a debug check that is compiled out would leave. It only changes the order of instructions */
            do { } while (0);
            M2C_FIELD(arg0, s32 *, 0x68) = (s32) M2C_FIELD(arg0, s32 *, 0x88);
        }
        var_a1 -= temp_a3;
    }
    M2C_FIELD(arg0, s32 *, 0x58) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 0x58) + var_a1) % (s32) M2C_FIELD(arg0, s32 *, 0x54));
    M2C_FIELD(arg0, s32 *, 0x5C) = (s32) (M2C_FIELD(arg0, s32 *, 0x5C) + var_a1);
    M2C_FIELD(arg0, s32 *, 0x64) = (s32) (M2C_FIELD(arg0, s32 *, 0x64) + var_a1);
}
