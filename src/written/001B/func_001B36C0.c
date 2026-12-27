#include "common.h"

extern struct {
    s32 state;
    s32 stage;
    u8 pad[16];
    f32 time;
    s32 pad1C;
    s32 mode;
} D_0053EE00;

f32 func_001BD498(s32, s32);
f32 func_001BD340(s32);

f32 func_001B36C0(void) {
    f32 value;

    if (D_0053EE00.mode == -1) {
        value = func_001BD498(D_0053EE00.stage, 2);
    } else if (D_0053EE00.mode == 2) {
        value = func_001BD498(D_0053EE00.stage, 1);
    } else if (D_0053EE00.mode == 1) {
        value = func_001BD498(D_0053EE00.stage, 0);
    } else {
        value = func_001BD340(D_0053EE00.stage);
    }
    return D_0053EE00.time - value;
}
