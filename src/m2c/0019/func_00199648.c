#include "common.h"
#include "globals/D_0053C078.h"

s32 func_002C34A0(void);
extern s32 D_0053C0FC[];

void func_00199648(s32 arg0, s32 arg1) {
    if (arg1 == 3) {
        D_0053C0FC[0] = 0;
        return;
    }
    if (D_0053C078.unk84 != 0) {
        return;
    }
    if (arg0 != 0) {
        if (D_0053C078.unk34 < 0) {
            return;
        }
        if (arg0 < 0) {
            D_0053C078.unk34 = arg0;
        } else if (D_0053C078.shown < arg0) {
            D_0053C078.shown = arg0;
        }
        if (D_0053C078.unk34 == 0) {
            D_0053C078.unk34 = arg0;
            D_0053C078.unk38 = 1.0f;
            D_0053C078.unk30 = 0x3E7;
            D_0053C078.unk2C = 0x3E7;
            D_0053C078.unk28 = 0x3E7;
        }
    } else if (D_0053C078.unk34 != 0) {
        if (arg1 == 0 && func_002C34A0() == 5) {
            return;
        }
        D_0053C078.unk34 = 0;
        if (arg1 != 0) {
            D_0053C078.unk38 = 1.0f;
        }
        if (D_0053C078.state == 0) {
            D_0053C078.shown = 0;
        }
        if (arg1 == 2) {
            D_0053C078.unk84 = 1;
        }
    }
}
