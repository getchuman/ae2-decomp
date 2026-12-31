#include "common.h"
#include "m2c_macros.h"

void table_clear(s32);
extern s32 D_0053642C;

void table_free(s32 arg0) {
    table_clear(arg0);
    M2C_FIELD(arg0, s32 *, 0x400) = (s32) D_0053642C;
    D_0053642C = arg0;
}
