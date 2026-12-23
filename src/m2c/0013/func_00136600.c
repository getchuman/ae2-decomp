#include "common.h"

void func_00381B08(s32);
void func_00381B50(s32, f64);
extern s32 D_003E0664[];

s32 func_00136600(s32 arg0) {
    if (!(D_003E0664[0] & 1)) {
        func_00381B50(arg0, 1.0);
    } else {
        func_00381B08(arg0);
    }
    return 1;
}
