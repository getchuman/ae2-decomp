#include "common.h"
#include "m2c_macros.h"
#include "game.h"
#include "version.h"

s32 random_int_positive(void);
f32 random_fraction(void);
void func_0022D768(s32);
extern s32 D_0046D810[];
extern M2C_UNK D_00475174[];
extern s32 D_00535450;

s32 func_0022DDB8(s32 arg0) {
    f32 temp_f20;
    s32 temp_v0;

    if (D_0046D810[0] == 1) {
        M2C_FIELD(arg0, s32 *, 0x180) = 0;
    } else if (D_0046D810[0] == 2) {
        M2C_FIELD(arg0, s32 *, 0x180) = (s32) ((random_int_positive() & 1) * 2);
    }
    temp_v0 = *(s32 *)((void *)D_00475174 + (M2C_FIELD(arg0, s32 *, 0x180) * 0x7880));
    if (temp_v0 > 0) {
        temp_f20 = (f32) temp_v0 * 0.0002f;
        if (random_fraction() < temp_f20) {
            if ((u32) ((s32) D_003B20A0.frame - D_00535450) >= FRAMES(61)) {
                D_00535450 = (s32) D_003B20A0.frame;
                func_0022D768(arg0);
            }
            return 1;
        }
        return 0;
    }
    return 0;
}
