#include "common.h"
#include "m2c_macros.h"

s32 func_00223630(s32);
s32 func_00223660(s32);
s32 func_00223738(s32);
s32 func_00223810(s32);
typedef struct { u8 p0[0x44]; s32 f44; } T003B20A0;
extern T003B20A0 D_003B20A0;
extern s32 D_0053465C;

s32 func_00197968(s32 arg0) {
    s32 var_v0;

    var_v0 = 0;
    if ((u32) (D_003B20A0.f44 - M2C_FIELD(arg0, s32 *, 0x9C)) < 0xFU) {
        return var_v0;
    }
    if ((u32) (D_003B20A0.f44 - D_0053465C) < 0xFU) {
        return var_v0;
    }
    if (func_00223738(0) == 0) {
        if (func_00223660(0) == 0) {
            goto block_5;
        }
    }
    D_0053465C = D_003B20A0.f44;
    M2C_FIELD(arg0, s32 *, 0x9C) = (s32) D_003B20A0.f44;
    return 1;
block_5:
    if (func_00223630(0) == 0) {
        if (!(M2C_FIELD(func_00223810(0), s32 *, 0x34) == 1 || M2C_FIELD(func_00223810(0), s32 *, 0x30) == 1 || M2C_FIELD(func_00223810(0), s32 *, 0x44) == 1)) {
            var_v0 = 0;
            if (M2C_FIELD(func_00223810(0), s32 *, 0x40) != 1) {
                return var_v0;
            }
        }
        D_0053465C = D_003B20A0.f44;
        M2C_FIELD(arg0, s32 *, 0x9C) = (s32) D_003B20A0.f44;
        M2C_FIELD(func_00223810(0), s32 *, 0xF4) = (s32) D_003B20A0.f44;
        var_v0 = 1;
        return var_v0;
    }
    return 0;
}
