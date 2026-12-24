#include "common.h"
#include "float_minmax.h"

void func_0037D828(s32, s32, s32);

void func_001B7C28(s32 arg0, f32 fparg0, f32 fparg1) {
    s32 a, b;
    if (arg0 < 0) {
        return;
    }
    a = fparg0 * 4096.0f;
    b = fparg1 * 4096.0f;
    func_0037D828(arg0, int_clamp(a, 0, 0x1000), int_clamp(b, 0, 0x1000));
}
