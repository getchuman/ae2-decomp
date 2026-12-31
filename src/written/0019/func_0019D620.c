#include "common.h"
#include "float_minmax.h"
#include "game.h"

void func_0019D620(s32 value) {
    if (!value) {
        D_003B20A0.unk68 = 0;
        return;
    }
    if (!(D_003B20A0.pause & 1)) {
        value = int_clamp(value, 1, 9999);
        D_003B20A0.unk6C = value;
        D_003B20A0.unk68 = value + 1;
    }
}
