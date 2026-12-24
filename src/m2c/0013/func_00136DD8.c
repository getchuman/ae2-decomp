#include "common.h"

void func_0034C110(s32, s32, s32);
f64 func_003818F8(s32, s32);

s32 func_00136DD8(s32 arg0) {
    s32 a = func_003818F8(arg0, 1);
    s32 b = func_003818F8(arg0, 2) * 4096.0;
    s32 c = func_003818F8(arg0, 3) * 4096.0;
    func_0034C110(a, b, c);
    return 0;
}
