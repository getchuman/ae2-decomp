#include "common.h"
#include "vu0.h"
#include "m2c_macros.h"

extern M2C_UNK D_005D81C0[];

void gadget_set_matrix(s32 arg0, s32 arg1) {
    mat_copy((void *)D_005D81C0 + (arg0 * 0x220), arg1);
}
