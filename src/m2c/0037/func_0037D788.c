#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
s32 *func_00378A30(s32);
void func_0037D658(s32);

void func_0037D788(s32 arg0) {
    volatile s32 *voice = func_00378A30(0);
    s32 i;

    for (i = 0; i < 0x30; i++) {
        *voice |= 0x2000;
        if ((*voice & 5) == 4) {
            func_0037D658(i | (arg0 << 0xF));
        }
        *voice &= ~0x2000;
        voice += 0x15;
    }
}
