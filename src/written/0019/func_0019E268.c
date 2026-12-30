#include "common.h"
#include "globals/D_003B20A0.h"
#include "globals/D_003B02A0.h"

s32 func_001B8610(s32);
void func_0019E2F8(void);
s32 func_001B8390(s32, s32, s32);

void func_0019E268(void) {
    if (D_003B20A0.check) {
        if (func_001B8610(1) != D_003B02A0[D_003B20A0.index].track) {
            func_0019E2F8();
        }
        func_001B8390(1, D_003B02A0[D_003B20A0.index].track, 1);
    }
}
