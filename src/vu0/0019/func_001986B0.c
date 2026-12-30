#include "common.h"
#include "float_minmax.h"
#include "globals/D_0053C078.h"

void func_0019AEE0(s32);
void func_0019B3B0(void);

void func_001986B0(void) {
    s8 *var_s0;
    s8 *var_s1;
    f32 var_f20;
    f32 var_f21;

    var_s1 = (void *)&D_0053C078;
    var_s0 = (void *)&D_0053C078;
    if (D_0053C078.shown > 0) {
        D_0053C078.shown = (s32) (D_0053C078.shown - 1);
    }
    if (D_0053C078.unk4 > 0) {
        D_0053C078.unk4 = (s32) (D_0053C078.unk4 - 1);
    }
    if (D_0053C078.unk68 == 0) {
        var_f21 = D_0053C078.unk70;
        var_f20 = 1.0f;
        if (var_f21 < 1.0f) {
            func_0019AEE0(D_0053C078.unk6C);
            D_0053C078.unk70 = float_min(var_f21 + 0.3f, 1.0f);
        }
    }
    D_0053C078.unk68 = 0;
    func_0019B3B0();
}
