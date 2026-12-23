#include "common.h"
#include "m2c_macros.h"

extern s32 *D_0060E3A8[];
extern s32 *D_0060E3AC[];
extern s32 *D_0060E3B0[];

void func_00377CC0(s32 arg0) {
    s32 temp_a0;

    temp_a0 = arg0 | 0x20000000;
    if (D_0060E3A8[0] != NULL) {
        *D_0060E3A8[0] = M2C_FIELD(temp_a0, s32 *, 0);
    }
    if (D_0060E3AC[0] != NULL) {
        *D_0060E3AC[0] = M2C_FIELD(temp_a0, s32 *, 4);
    }
    if (D_0060E3B0[0] != NULL) {
        *D_0060E3B0[0] = M2C_FIELD(temp_a0, s32 *, 0x90);
    }
}
