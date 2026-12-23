#include "common.h"

u32 func_00198118(void);
s8 func_00198140(void);
f64 func_003818F8(s32, s32);

s32 func_00136510(s32 arg0) {
    s32 value1;
    value1 = func_003818F8(arg0, 1);
    if ((value1) != 0) {
        func_00198118();
    } else {
        func_00198140();
    }
    return 0;
}
