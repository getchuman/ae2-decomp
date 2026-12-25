#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
s32 *func_00378A30(s32) __attribute__((pure));
s32 *func_00378A68(s32);

s32 func_0037D358(u32 arg0, s32 arg1) {
    volatile s32 *voice;
    s32 result = -1;
    s32 i;

    if (arg0 < 0x30 && arg1 >= 0 && arg1 < 0x80) {
        voice = func_00378A30(arg0);
        voice[0] |= 0x2000;
        if ((voice[0] & 5) == 1) {
            s32 a = *func_00378A68(*(u16 *) &voice[6]);
            u16 *b = (u16 *) (a + M2C_FIELD(a, s32 *, 0x10));

            for (i = 0; i < b[0] + 1; i++) {
                *(s8 *) ((s32) b + b[i + 1] + 2) = arg1;
            }
            result = 0;
        }
        voice[0] &= ~0x2000;
    }
    return result;
}
