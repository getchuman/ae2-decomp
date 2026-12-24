#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
typedef struct { s128 h; s128 a; u8 p[0x1F0]; s32 id, u; s8 on; u8 q[0x117]; s128 b[12]; u8 r[0x10]; } Body;
extern Body D_005D9F90[];

void func_0028ECD8(s32 arg0, s128 arg1) {
    s32 i, k;

    for (i = 0; i < 8; i++) {
        if (D_005D9F90[i].on != 0 && D_005D9F90[i].id == arg0) {
            for (k = 0; k < 12; k++) {
                D_005D9F90[i].b[k] = arg1;
            }
            D_005D9F90[i].a = arg1;
            return;
        }
    }
}
