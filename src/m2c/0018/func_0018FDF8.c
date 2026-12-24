#include "common.h"

s32 func_003814F8(s32);
s32 func_00381748(s32, s32);
s32 func_00381798(s32, s32);

s32 func_0018FDF8(s32 arg0) {
    s32 i;
    s32 n = func_003814F8(arg0);
    for (i = 1; i <= n; i++) {
        if (func_00381748(arg0, i) == 0) func_00381798(arg0, i);
    }
    return 0;
}
