#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_005528B0[];

s32 vu1_program_add(s32 arg0, s32 arg1, s32 arg2) {
    s32 tmp34;
    s32 tmp7;
    s8 *var_v1_2;
    s32 var_a3_2;
    s32 var_a4;
    s32 var_a3;
    for (var_a3 = 0; var_a3 < 8; var_a3++) {
        tmp7 = M2C_MEMBER((u8 *) (D_005528B0) + var_a3 * 0xc, s32 *, 0x8);
        if (tmp7 == arg2) {
            return 2;
        }
    }
    for (var_a3_2 = 0; var_a3_2 < 8; var_a3_2++) {
        tmp34 = M2C_MEMBER((u8 *) (D_005528B0) + var_a3_2 * 0xc, s32 *, 0x8);
        if (tmp34 == 0) {
        block_8:
            M2C_MEMBER((u8 *) (D_005528B0) + var_a3_2 * 0xc, s32 *, 0x8) = arg2;
            M2C_FIELD((u8 *) (D_005528B0) + var_a3_2 * 0xc, s32 *, 0x0) = arg0;
            M2C_MEMBER((u8 *) (D_005528B0) + var_a3_2 * 0xc, u32 *, 0x4) = arg1;
            return 1;
        }
    block_10:
    }
    return 0;
}
