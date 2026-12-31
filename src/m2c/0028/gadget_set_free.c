#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_005D8244[];

void gadget_set_free(s32 arg0, s32 arg1) {
    *(s8 *)((void *)D_005D8244 + (arg0 * 0x220)) = arg1 & 1;
}
