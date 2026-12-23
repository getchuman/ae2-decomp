#include "common.h"

f32 func_001D7D30(s32);
s16 func_001D7F60(s32, f32);
extern s32 D_00536524;
extern s32 D_00536528;

void func_001D8098(void) {
    f32 temp_f0;
    s32 temp_s0_2;
    s32 var_s1;
    s32 var_s2;

    var_s2 = 0;
    if (!(0 < D_00536528)) {
        return;
    }
    var_s1 = 0;
    do {
        temp_s0_2 = D_00536524 + var_s1;
        var_s1 += 0xE0;
        temp_f0 = func_001D7D30(temp_s0_2);
        if (temp_f0 > 0.0f) {
            func_001D7F60(temp_s0_2, temp_f0);
        }
        var_s2 += 1;
    } while (var_s2 < D_00536528);
}
