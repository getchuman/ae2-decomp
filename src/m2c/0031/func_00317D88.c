#include "common.h"
#include "m2c_macros.h"

extern void *D_004D9EC8[];

s128 func_00317D88(s32 arg0) {
    if (arg0 < 0) {
        return M2C_FIELD(M2C_FIELD(D_004D9EC8[0], void **, 0x84), s128 *, 0xB0);
    }
    return M2C_FIELD((D_004D9EC8)[arg0], s128 *, 0x1A0);
}
