#include "common.h"
#include "game.h"

extern void fade_start(s32, s32, s128);
extern s128 func_001446F8(void);
extern s128 func_00167D80(void);
extern s128 func_00178290(void);

s128 func_00144770(void) {
    s128 value = 0;
    fade_start(1, 100, 0);
    switch (D_003B20A0.stage) {
    case 6:
        value = func_001446F8();
        break;
    case 26:
        value = func_00167D80();
        break;
    case 29:
        value = func_00178290();
        break;
    }
    return value;
}
