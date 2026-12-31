#include "common.h"
#include "game.h"

void mode_request(s32);
void map_request(s32);
extern s32 D_003E0678[];
extern s32 D_0053EE04[];

void func_001B4908(s32 arg0) {
    if (D_003E0678[0] <= D_0053EE04[0]) {
        goto block_3;
    }
    map_request(0x71);
    mode_request(3);
    return;
block_3:
    D_003B20A0.unk84 = arg0;
    map_request(arg0);
    mode_request(2);
    return;
}
