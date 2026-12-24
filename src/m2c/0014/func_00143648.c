#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
s32 func_001432E0(s32, s32, s32 *);

s32 func_001DA8C8(s32);
void func_00338F00(s32, s32);
void func_00143648(s32 arg0, s32 arg1) {
    s32 id;
    s32 i;
    s32 who;
    s8 *p = (s8 *) (arg1 * 10 + arg0 + 0x46C);

    for (i = 0; i < 10; i++, p++) {
        who = func_001432E0(arg1, i, &id);
        if (who != 0) {
            if ((func_001DA8C8(id) & 0x880) || (M2C_FIELD(who, s32 *, 0x2C4) & 2)) {
                *p = 1;
            } else {
                *p = 0;
            }
            func_00338F00(id, who);
        }
    }
}
