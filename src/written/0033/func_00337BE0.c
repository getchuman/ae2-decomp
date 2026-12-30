#include "common.h"

s32 func_001DA650(s128);
s32 func_001DA8C8(s32);
void func_001DA8D0(s32, s32);
s32 func_0033B780(s32);

void func_00337BE0(s128 name, s32 enabled) {
    s32 target = func_0033B780(func_001DA650(name));

    if (target) {
        s32 flags = func_001DA8C8(target);

        if (!enabled) {
            flags |= 0x08000000;
            flags &= ~0x10000000;
        } else {
            flags |= 0x10000000;
            flags &= ~1;
        }
        func_001DA8D0(target, flags);
    }
}
