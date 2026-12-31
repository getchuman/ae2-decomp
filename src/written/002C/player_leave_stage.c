#include "common.h"
#include "m2c_macros.h"
#include "game.h"

void mode_request(s32);
void map_request(s32);
s32 func_0019D840(s128);
s32 func_0019E3D8(void);
void func_0019E408(s32);
s32 func_0019E430(s32);
void func_001BD010(void);
void func_001BD0C8(void);

extern M2C_UNK D_0051FB80[];

void player_leave_stage(s32 arg0) {
    s32 stage = D_003B20A0.map;

    if ((u32)(stage - 0x62) < 12U) {
        if (arg0 == 1) {
            func_0019E408(func_0019E430(stage));
        }
        if (func_0019E3D8() == 0) {
            map_request(0x71);
            mode_request(3);
            return;
        }
        mode_request(2);
        return;
    }
    if (D_003B20A0.unkCC != 0) {
        func_001BD010();
        func_001BD0C8();
    }
    if (D_003B20A0.map == 0x61 &&
        D_003B20A0.unkCC == 0) {
        func_0019D840(M2C_FIELD((void *)D_0051FB80, s128 *, 0));
        return;
    }
    map_request(0x71);
    mode_request(6);
}
