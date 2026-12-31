#include "common.h"
#include "game.h"

void effect_make_turned(s128, s128, s128, f32);

extern s128 D_00502060[];
extern s128 D_00502070[];
extern s128 D_00502080[];
extern s128 D_00502090[];

void func_001C6A58(s128 arg0, s32 kind, f32 size) {
    s128 name;

#ifndef VERSION_SCPS_15025
    if (D_003B20A0.map == 0x6F) {
        kind = 9;
    } else if (D_003B20A0.map == 0x6E || D_003B20A0.map == 0x70) {
        kind = 1;
    }
#endif
    if (kind == 6 || kind == 0xA) {
        name = D_00502060[0];
        size *= 2.0f;
    } else if (kind == 4) {
        name = D_00502070[0];
    } else if (kind == 9) {
        name = D_00502080[0];
        size *= 2.0f;
    } else {
        name = D_00502090[0];
        size *= 0.3f;
    }
    effect_make_turned(name, arg0, 0, size);
}
