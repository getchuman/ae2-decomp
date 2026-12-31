#include "common.h"
#include "globals/D_0053C078.h"
#include "version.h"

void func_00199790(s32 arg0) {
    if (arg0 == 0) {
        D_0053C078.unk3C = 0;
        if (D_0053C078.unk48 == 0) {
            D_0053C078.unk4 = 0;
        }
    } else {
        D_0053C078.unk3C = 1;
        D_0053C078.unk44 = 1.0f;
        if (D_0053C078.unk4 < FRAMES(0x123)) {
            D_0053C078.unk4 = FRAMES(0x123);
        }
    }
}
