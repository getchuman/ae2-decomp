#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_00189810(s32, s32, s32);
typedef struct { s128 f0; u8 p0[0x18]; s32 f28; u8 p1[0x8]; void *f34; } T0054DB00;
extern T0054DB00 D_0054DB00;

s32 func_001C7048(s32 arg0, s32 arg1) {
    s32 temp_a1;
    s32 temp_v1;
    s32 var_a2;

    var_a2 = 0;
    if (vec_is_zero(D_0054DB00.f0) == 0) {
        temp_v1 = M2C_FIELD(D_0054DB00.f34, s32 *, 0x14) - D_0054DB00.f28;
        temp_a1 = temp_v1 << 0xB;
        if (temp_v1 > 0) {
            var_a2 = func_00189810(arg0, (temp_a1 >= arg1) ? arg1 : temp_a1, 1);
            D_0054DB00.f28 = (s32) (D_0054DB00.f28 + (var_a2 >> 0xB));
        }
    }
    return var_a2;
}
