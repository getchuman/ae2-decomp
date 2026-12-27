#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

typedef struct { u8 p0[0x4]; s32 f4; s32 f8; void *fC; void *f10; } T00552868;
extern T00552868 D_00552868;

void func_001C8658(s32 arg0, s32 arg1) {
    s32 count;

    switch (arg1) {
    case 1:
        count = (arg0 - D_00552868.f8) / 16;
        M2C_FIELD(D_00552868.fC, s64 *, 0) = (s64) (count | 0x10000000);
        M2C_FIELD(arg0, VecUnion *, 0).v = 0x60000000;
        if (D_00552868.f10 != NULL) {
            if (count == 0) {
                M2C_FIELD(D_00552868.f10, s32 *, 0) = 0;
            } else {
                M2C_FIELD(D_00552868.f10, s16 *, 0) = count;
            }
        }
        break;
    case 3:
        M2C_FIELD(arg0, VecUnion *, 0).v = 0x60000000;
        break;
    }
    D_00552868.f4 = (s32) (arg0 + 0x10);
}
