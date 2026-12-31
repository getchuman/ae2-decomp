#include "common.h"
#include "m2c_macros.h"

s128 sound_play(s32);
s128 object_position(s32);
void object_remove(s32);
s32 func_001DAD70(s32, s32, s128, s32, s32);
s32 effect_make(s128, s128);
extern M2C_UNK D_004F4020[];
extern M2C_UNK D_004F4030[];

void func_00169580(s32 arg0) {
    u8 sp[0x60];
    s32 temp_v0;
    s32 var_s0;
    s32 var_s1;
    void *var_s2;
    temp_v0 = func_001DAD70((s32) sp, 0x18, M2C_FIELD((void *)D_004F4020, s128 *, 0), 0, 0);
    if (temp_v0 > 0) {
        var_s1 = temp_v0;
        var_s2 = sp;
        do {
        var_s0 = M2C_FIELD(var_s2, s32 *, 0);
            var_s2 += 4;
            var_s1 -= 1;
            object_remove(var_s0);
            effect_make(M2C_FIELD((void *)D_004F4030, s128 *, 0), object_position(var_s0));
        } while (var_s1 != 0);
    }
    sound_play(0x1D0);
}
