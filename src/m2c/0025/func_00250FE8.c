#include "common.h"
#include "m2c_macros.h"
#include "version.h"

s32 func_00260578(s32, s32, s32);
extern void *D_0053564C;

s32 func_00250FE8(s32 unused) {
    return func_00260578((s32) D_0053564C, M2C_FIELD(D_0053564C, s32 *, BY_VERSION(0x438, 0x428)), M2C_FIELD(D_0053564C, s32 *, BY_VERSION(0x43C, 0x42C)));
}
