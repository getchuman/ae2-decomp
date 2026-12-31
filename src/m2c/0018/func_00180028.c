#include "common.h"

s32 func_00180028(s32 arg0) {
#ifdef VERSION_SCPS_15025
    return (arg0 * 100 / 6 * 5 + 42) / 100;
#else
    return ((s32) (arg0 * 0x32) / 60) + 1;
#endif
}
