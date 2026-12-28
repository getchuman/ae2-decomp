#include "common.h"
#include "vu0.h"
#include "globals/D_0053C078.h"

extern f32 D_0053C094[];
extern f32 D_0053C098[];

void func_00199098(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_a3;

    if (arg0 == 1) {
        if ((u32) (D_0053C078.unk8 - 2) < 2U) {
            D_0053C078.unk8 = 3;
        } else if (D_0053C078.unk8 != 4) {
            D_0053C078.unk8 = 4;
            D_0053C078.unk18 = (f32) (random_unit() * 0.2f);
            D_0053C094[0] = random_unit() * 0.2f;
            D_0053C098[0] = random_unit() * 0.2f;
            D_0053C078.unk24 = (f32) (random_unit() * 0.2f);
        }
        temp_a3 = (arg1 >= 0) ? arg1 : 0x78;
        D_0053C078.unkC = 0;
        D_0053C078.unk10 = temp_a3;
        D_0053C078.unk14 = (s32) (D_0053C078.unk14 + arg2);
        if ((arg1 >= 0) && (D_0053C078.unk0 < temp_a3)) {
            D_0053C078.unk0 = temp_a3;
        }
    } else if (D_0053C078.unk14 == 0) {
        D_0053C078.unk8 = 0;
        if (D_0053C078.unk34 == 0) {
            D_0053C078.unk0 = 0;
        }
    }
}
