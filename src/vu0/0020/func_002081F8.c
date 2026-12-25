#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"

void func_002081F8(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        mat_copy(arg0 + 0x250, arg1);
    } else {
        mat_identity(arg0 + 0x250);
    }
}
