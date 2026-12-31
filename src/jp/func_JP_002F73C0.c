#include "common.h"
#include "m2c_macros.h"

/* Only in the Japanese version. */
#ifdef VERSION_SCPS_15025
void func_JP_002F73C0(s32 arg0) {
    s32 work = M2C_FIELD(arg0, s32 *, 0x730);

    if (M2C_FIELD(work, s32 *, 0x880) == 0) {
        M2C_FIELD(work, s32 *, 0x880) = 1;
    }
}
#endif
