#include "common.h"
#include "m2c_macros.h"

void func_0019F8D8(s32);
void func_0023B238(s32, s32);

void func_0023B270(s32 arg0) {
    if (M2C_FIELD(arg0, s8 *, 0xB66) == 1) {
        func_0019F8D8(4);
        func_0023B238(arg0, 3);
        return;
    }
    func_0019F8D8(2);
    func_0023B238(arg0, 3);
}
