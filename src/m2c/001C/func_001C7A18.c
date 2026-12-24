#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
typedef struct { s128 at; s8 on; s8 u11[0x11F]; } Slot;
extern Slot D_0054DB90[];

s32 func_001C7A18(s128 *arg0, s32 arg1) {
    s32 n = 0;
    s32 i;

    for (i = 0; i < 0x40 && n < arg1; i++) {
        if (D_0054DB90[i].on != 0) {
            n++;
            *arg0++ = D_0054DB90[i].at;
        }
    }
    return n;
}
