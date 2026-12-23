#include "common.h"
#include "m2c_macros.h"

s32 func_0029BBC8(s32, s32);
extern M2C_UNK D_004D4220[];

s32 func_002A6800(s32 arg0) {
    void *base_D_004D4220 = D_004D4220;
    if (((u32) (M2C_FIELD(base_D_004D4220, s32 *, 0x364) - 0x30) < 2U) || (M2C_FIELD(base_D_004D4220, s32 *, 0x364) == 0x2D)) {
        return 1;
    }
    M2C_FIELD(base_D_004D4220, s8 *, 0xAD6) = 0;
    if (arg0 == 0) {
        M2C_FIELD(base_D_004D4220, s8 *, 0x49D) = 1;
    } else {
        func_0029BBC8((s32) base_D_004D4220, 0x2B);
        if (arg0 == 2) {
            M2C_FIELD(base_D_004D4220, s8 *, 0xAD6) = 1;
        }
    }
    return 0;
}
