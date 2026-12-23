#include "common.h"

f64 func_003818F8(s32, s32);
void func_00381B50(s32, f64);

s32 func_00134708(s32 arg0) {
    s32 n = (s32) func_003818F8(arg0, 1) % 2;

    func_00381B50(arg0, (f32) n);
    return 1;
}
