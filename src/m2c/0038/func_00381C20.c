#include "common.h"

void func_00381B08(s32);
void func_00381BC0(s32, s32, s32);
s32 func_0039472C(s32);

void func_00381C20(s32 arg0, s32 arg1) {
    if (arg1 == 0) {
        func_00381B08(arg0);
        return;
    }
    func_00381BC0(arg0, arg1, func_0039472C(arg1));
}
