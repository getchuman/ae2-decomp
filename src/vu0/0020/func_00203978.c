#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_00203978(s32 arg0) {
    s32 p = M2C_FIELD(arg0, s32 *, 0x14);
    s32 n, q;
    if (p != 0) {
        while (1) {
            n = low_word(M2C_FIELD(p, s128 *, 0));
            if (n == 0) break;
            q = p + n * 0x10;
            p = q + 0x10;
        }
    }
}
