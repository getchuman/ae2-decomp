#include "common.h"
#include "m2c_macros.h"

void func_00184558(s128, s128);
void *func_00184D20();
extern M2C_UNK D_00527960[];

void func_0035ABD8(void *arg0) {
    s32 r = (s32) func_00184D20((arg0 + 0x1D0), M2C_FIELD((void *) D_00527960, s128 *, 0));
    s32 p = (s32) arg0 + 0x7260;
    s128 a;
    if (r != 0) {
        a = M2C_FIELD(r, s128 *, 0x30);
    } else {
        a = M2C_FIELD(arg0, s128 *, 0x140);
    }
    func_00184558(M2C_FIELD(p, s128 *, 0), a);
}
