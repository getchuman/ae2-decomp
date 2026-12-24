#include "common.h"
#include "mmi.h"

s32 func_0013D718(s32 arg0, s128 arg1) {
    s32 i;
    s32 r = 0;
    for (i = 0; i < 8; i++) {
        if (vec_equal(((struct { u8 h[0x520]; struct { s128 v; u8 z[0x50]; } a[8]; } *) arg0)->a[i].v, arg1) != 0) {
            r = (s32) &((struct { u8 h[0x520]; struct { s128 v; u8 z[0x50]; } a[8]; } *) arg0)->a[i];
            break;
        }
    }
    return r;
}
