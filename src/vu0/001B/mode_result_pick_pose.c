#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "globals/D_0053EE00.h"
#include "game.h"

f32 func_001B36C0(void);
extern s32 D_003E0664[];

void mode_result_pick_pose(void) {
    f32 r;
    f32 q;
    s32 a;
    s32 b;

    if (D_003B20A0.unkCC != 0) {
        switch (D_0053EE00.unk24) {
        case 1:
            if (D_0053EE00.unk20 == 0) {
                if (random_unit() > 0.5f) {
                    a = 6;
 b = 6;
                } else {
                    a = 7;
 b = 7;
                }
                break;
            }
        case 0:
            if (func_001B36C0() > 5.0f) {
                a = 9;
 b = 9;
            } else {
                a = 0xA;
 b = 0xA;
            }
            break;
        default:
            q = random_unit();
            if (D_0053EE00.unk20 == 0) {
                if (q > 0.5f) {
                    a = 6;
 b = 6;
                } else {
                    a = 7;
 b = 7;
                }
            } else {
                if (q > 0.5f) {
                    a = 8;
 b = 8;
                } else {
                    a = 4;
 b = 4;
                }
            }
            break;
        }
    } else if (D_0053EE00.unk4 == 0xB) {
        a = 0xC;
 b = 0xC;
    } else if (D_0053EE00.unk4 == 0xF) {
        if (D_003E0664[0] >= 3) {
            a = 2;
 b = 2;
        } else {
            a = 0xB;
 b = 0xB;
        }
    } else if (D_0053EE00.unk4 == 0x13) {
        if (D_003E0664[0] >= 3) {
            a = 2;
 b = 2;
        } else {
            a = 0xD;
 b = 0xD;
        }
    } else if (D_0053EE00.unk4 == 0x17) {
        a = 2;
 b = 2;
    } else if (D_0053EE00.unkC == D_0053EE00.unk8 || D_0053EE00.unk4 == 6 || D_0053EE00.unk4 == 0x1A) {
        r = random_unit();
        if (r > 0.666f) {
            a = 3;
 b = 3;
        } else if (r > 0.333f) {
            a = 2;
 b = 2;
        } else {
            a = 1;
 b = 1;
        }
    } else if (D_0053EE00.unk10 == D_0053EE00.unkC) {
        if (random_unit() > 0.5f) {
            a = 5;
            b = 5;
        } else {
            a = 4;
            b = 4;
        }
    } else {
        a = 3;
        b = 3;
    }
    D_0053EE00.unk54 = a;
    D_0053EE00.unk58 = b;
    D_0053EE00.done = 0;
}
