#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_0039CB30();
extern s32 D_00536320;

void func_00187658(void) {
    if (D_00536320 >= 0) {
        func_0039CB30(D_00536320);
        D_00536320 = -1;
    }
}
