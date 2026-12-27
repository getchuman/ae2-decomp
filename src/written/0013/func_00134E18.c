#include "common.h"

extern s32 D_00536300;
extern f32 D_00536304;
void func_00381B50(s32, f64);

s32 func_00134E18(s32 vm) {
    f64 first = (f32)D_00536300;
    f64 second;

    func_00381B50(vm, first);
    second = D_00536304;
    func_00381B50(vm, second);
    return 2;
}
