#include "common.h"
#include "float_minmax.h"
#include "globals/D_003B20A0.h"

s32 func_001B7340(void);
s32 func_001B86C0(s32);
void func_001B86E8(s32, s32, s32);
s32 func_002C3218(void);
s32 func_002C35C8(void);

extern s32 D_0053652C;

static inline void approach(s32 now, s32 target, s32 step) {
    if (now < target) {
        now = int_min(now + step, target);
        func_001B86E8(1, now, 0);
    } else if (now > target) {
        now = int_max(now - step, target);
        func_001B86E8(1, now, 0);
    }
}

void func_001D82E0(void) {
    s32 full;
    s32 level;
    s32 part;

    if (D_003B20A0.flags != 0 || func_002C3218() == 0x2D) {
        return;
    }
    full = func_001B7340();
    level = func_001B86C0(1);
    part = 0;
    if ((u32) (D_003B20A0.index - 0x59) >= 9 && D_003B20A0.type != 1) {
        if (func_002C3218() == 9) {
            part = 2;
        } else {
            part = func_002C35C8() != 0;
        }
    }
    if (part != 0) {
        if (D_0053652C != 0) {
            approach(level, full / (part * 2), 1);
        } else {
            approach(level, full, 0x20);
        }
    } else {
        approach(level, full, 1);
    }
    D_0053652C = 1;
}
