#include "common.h"
#include "m2c_macros.h"
#include "camera.h"

void func_00192E70(s32);
void screen_effect_set_depth(s32, s32, s32);
void projection_update(s32);
extern M2C_UNK D_003DD270[];

void func_0026EEF0(void) {
    void *base_D_003DD270;
    if (D_004D08F0.unkF0 == 0) {
        goto block_2;
    }
    func_00192E70(D_004D08F0.unkF8);
    screen_effect_set_depth(D_004D08F0.unkFC, D_004D08F0.unk100, D_004D08F0.unk104);
    base_D_003DD270 = D_003DD270;
    M2C_FIELD(base_D_003DD270, f32 *, 0x18) = (f32) D_004D08F0.unk108;
    M2C_FIELD(base_D_003DD270, f32 *, 0x1C) = (f32) D_004D08F0.unk10C;
    projection_update(0);
    D_004D08F0.unkF0 = 0;
block_2:
    return;
}
