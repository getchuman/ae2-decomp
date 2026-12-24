#include "common.h"
#include "mmi.h"

s32 func_00184B78(s32, s32, s128);

s32 func_00184470(s32 arg0, s32 arg1, s128 *names) {
    for (; vec_is_nonzero(*names); names++) {
        func_00184B78(arg0, arg1, *names);
    }
}
