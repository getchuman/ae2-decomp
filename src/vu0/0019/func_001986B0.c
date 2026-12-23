#include "common.h"
#include "float_minmax.h"

void func_0019AEE0(s32);
void func_0019B3B0(void);
typedef struct { s32 f0; s32 f4; u8 p0[0x60]; s32 f68; s32 f6C; f32 f70; } T0053C078;
extern T0053C078 D_0053C078;

void func_001986B0(void) {
    s8 *var_s0;
    s8 *var_s1;
    f32 var_f20;
    f32 var_f21;

    var_s1 = (void *)&D_0053C078;
    var_s0 = (void *)&D_0053C078;
    if (D_0053C078.f0 > 0) {
        D_0053C078.f0 = (s32) (D_0053C078.f0 - 1);
    }
    if (D_0053C078.f4 > 0) {
        D_0053C078.f4 = (s32) (D_0053C078.f4 - 1);
    }
    if (D_0053C078.f68 == 0) {
        var_f21 = D_0053C078.f70;
        var_f20 = 1.0f;
        if (var_f21 < 1.0f) {
            func_0019AEE0(D_0053C078.f6C);
            D_0053C078.f70 = float_min(var_f21 + 0.3f, 1.0f);
        }
    }
    D_0053C078.f68 = 0;
    func_0019B3B0();
}
