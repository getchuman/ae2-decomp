#include "common.h"
#include "m2c_macros.h"

void func_00305E20(s32 arg0) {
    s32 temp_a2;
    s32 temp_v1;

    temp_a2 = M2C_FIELD(arg0, s32 *, 0x2E4);
    temp_v1 = M2C_FIELD(arg0, s32 *, 0x2C4) & ~1;
    M2C_FIELD(arg0, s32 *, 0x2C4) = temp_v1;
    switch (temp_a2) {
    case 0:
        M2C_FIELD(arg0, s32 *, 0x2C4) = (s32) (temp_v1 | 1);
    case 3:
        M2C_FIELD(arg0, s32 *, 0x2C4) = (s32) (M2C_FIELD(arg0, s32 *, 0x2C4) | 1);
        return;
    case 5:
        M2C_FIELD(arg0, s32 *, 0x2C4) = (s32) (temp_v1 | 1);
        return;
    }
}
