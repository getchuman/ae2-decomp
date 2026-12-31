#include "common.h"
#include "game.h"

s32 func_001BCC30(s32);
extern s32 D_00534EFC;

s32 intro_demo_check(s32 arg0) {
    if ((D_003B20A0.unk15 != 0) && (func_001BCC30(arg0) != 0)) {
        D_00534EFC = 1;
        return 1;
    }
    D_00534EFC = 0;
    return 0;
}
