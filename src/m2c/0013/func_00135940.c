#include "common.h"

extern u8 D_003E06D8[];
f64 func_003818F8(s32, s32);
void func_00381B08(s32);
void func_00381B50(s32, f64);

s32 func_00135940(s32 arg0) {
    s32 i = func_003818F8(arg0, 1);

    if (((s8 *) D_003E06D8)[i] != 0) {
        func_00381B50(arg0, 1.0);
    } else {
        func_00381B08(arg0);
    }
    return 1;
}
