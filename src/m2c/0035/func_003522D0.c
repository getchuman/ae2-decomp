#include "common.h"

void func_003516C8(void);
s128 func_003519C8(s32, s128, s128, s128);
s32 func_003519E0(s32, s128, s128);
extern s128 D_004DF340[];
extern s128 D_004DF370[];
extern s128 D_004DF3A0[];
extern s128 D_00526A20[];
extern s128 D_00526A30[];

void func_003522D0(void) {
    func_003516C8();
    func_003519C8(1, D_00526A20[0], D_004DF340[0], D_004DF370[0]);
    func_003519E0(3, D_00526A30[0], D_004DF3A0[0]);
}
