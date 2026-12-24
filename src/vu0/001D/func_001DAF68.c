#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_001DAC60(s32);
extern void *D_00536544;

void func_001DAF68(void) {
    s32 p, f;
    for (p = (s32) D_00536544; p != 0; p = M2C_FIELD(p, s32 *, 0x98)) {
        f = M2C_FIELD(p, s32 *, 0x94);
        if (f & 2) continue;
        if (f & 1) {
            M2C_FIELD(p, s32 *, 0x94) = f ^ 1;
        } else if (low_word(M2C_FIELD(p, s128 (**)(s32, s32, s128), 0x90)(p, 7, 0)) == 1) {
            func_001DAC60(p);
        }
    }
}
