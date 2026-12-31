#include "common.h"
#include "m2c_macros.h"
#include "version.h"

s128 func_0020AF38(s32, s128, s128, s128);

typedef union { s128 v; s128 *p; } Param;

TYPE_BY_VERSION(s32, void) dvt_read_value(s32 arg0, s128 arg1) {
    Param p;
    /* Keep both stack copies made by the original caller. */
    volatile s128 a;
    volatile s128 b;

    s128 *ptr;
    p.v = arg1;
    ptr = p.p;
    a = ptr[0];
    b = ptr[1];
    ptr[3] = func_0020AF38(arg0, a, b, ptr[3]);
#ifndef VERSION_SCPS_15025
    return M2C_FIELD(arg0, s32 *, 0x11930);
#endif
}
