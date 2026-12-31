#include "common.h"

s32 func_001927B0(s128, s32);
s32 func_00189398(s32);
extern s32 D_00536378;

s32 func_001928C0(s128 name) {
    s32 item = func_001927B0(name, 0);
    D_00536378 = item;
    if (item == 0) {
        return 0;
    }
    return func_00189398(item + 0x10);
}
