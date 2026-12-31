#include "common.h"
#include "vu0.h"
#include "globals/D_0053C078.h"
#include "version.h"

extern f32 D_0053C094[];
extern f32 D_0053C098[];

void func_00199098(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_a3;

    if (arg0 == 1) {
        if ((u32) (D_0053C078.state - 2) < 2U) {
            D_0053C078.state = 3;
        } else if (D_0053C078.state != 4) {
            D_0053C078.state = 4;
            D_0053C078.size[0] = (f32) (random_unit() * 0.2f);
            D_0053C094[0] = random_unit() * 0.2f;
            D_0053C098[0] = random_unit() * 0.2f;
            D_0053C078.size[3] = (f32) (random_unit() * 0.2f);
        }
        temp_a3 = (arg1 >= 0) ? arg1 : FRAMES(0x78);
        D_0053C078.wait = 0;
        D_0053C078.stay = temp_a3;
        D_0053C078.change = (s32) (D_0053C078.change + arg2);
        if ((arg1 >= 0) && (D_0053C078.shown < temp_a3)) {
            D_0053C078.shown = temp_a3;
        }
    } else if (D_0053C078.change == 0) {
        D_0053C078.state = 0;
        if (D_0053C078.unk34 == 0) {
            D_0053C078.shown = 0;
        }
    }
}
