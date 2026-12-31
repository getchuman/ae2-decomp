#include "common.h"
#include "m2c_macros.h"

void func_0034C4B0(void);
extern M2C_UNK D_005E7FB0[];

s64 textures_frame_reset(void) {
    void *base_D_005E7FB0;
    s16 value6;
    s16 value5;
    s16 value4;
    u16 value2;
    u16 value1;
    s32 var_a0;
    void *var_v1;

    func_0034C4B0();
    var_a0 = 0x27F;
    base_D_005E7FB0 = D_005E7FB0;
    var_v1 = base_D_005E7FB0 + 0x80;
    do {
        M2C_FIELD(var_v1, s16 *, 0) = 0;
        value6 = M2C_FIELD(var_v1, s16 *, 2);
        value5 = value6;
        value4 = value5;
        value2 = value4;
        value1 = value2;
        M2C_FIELD(var_v1, u16 *, 4) = value1;
        M2C_FIELD(var_v1, s16 *, 2) = 0U;
        var_a0 -= 1;
        var_v1 += 0x90;
    } while (0 <= var_a0);
}
