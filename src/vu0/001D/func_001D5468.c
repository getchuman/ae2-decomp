#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void settings_select(s32, s128, s128);
s32 settings_next(void);
s128 setting_value(s128);
s32 light_new(s32, s128, s128, s128);
s128 light_set_value(s32, s32, s128);
s32 effect_make(s128, s128);
void settings_deselect(void);
extern s128 D_00504C20;
extern s128 D_00504C30;
extern s128 D_00504C40;
extern s128 D_00504C50;

s32 sound_find(s128);
s32 func_00192458(s32, s128, f32);
static inline s32 play(s128 name, s128 at, f32 volume) {
    s32 k = sound_find(name);
    if (k < 0) return 0;
    return func_00192458(k, at, volume);
}

void func_001D5468(s32 arg0, s32 arg1, s32 arg2) {
    settings_select(arg0, D_00504C20, D_00504C30);
    while (settings_next() == 0) {
        s128 name = M2C_FIELD(arg1, s128 *, 0);
        if (vec_equal(name, setting_value(D_00504C40))) {
            M2C_FIELD(arg2, s128 *, 0) = setting_value(D_00504C50);
            if (M2C_FIELD(arg1, s32 *, 0x40) != -1) {
                M2C_FIELD(arg2, s32 *, 0x18) = light_new(2, 0, M2C_FIELD(arg2, s128 *, 0), M2C_FIELD(arg1, s128 *, 0x10));
                light_set_value(M2C_FIELD(arg2, s32 *, 0x18), 3, vec_only_x(M2C_FIELD(arg1, f32 *, 0x44)));
                light_set_value(M2C_FIELD(arg2, s32 *, 0x18), 4, vec_only_x(M2C_FIELD(arg1, f32 *, 0x48)));
            } else {
                M2C_FIELD(arg2, s32 *, 0x18) = M2C_FIELD(arg1, s32 *, 0x40);
            }
            if (vec_is_nonzero(M2C_FIELD(arg1, s128 *, 0x20))) M2C_FIELD(arg2, s32 *, 0x10) = effect_make(M2C_FIELD(arg1, s128 *, 0x20), M2C_FIELD(arg2, s128 *, 0));
            else M2C_FIELD(arg2, s32 *, 0x10) = 0;
            if (vec_is_nonzero(M2C_FIELD(arg1, s128 *, 0x30))) M2C_FIELD(arg2, s32 *, 0x14) = play(M2C_FIELD(arg1, s128 *, 0x30), M2C_FIELD(arg2, s128 *, 0), M2C_FIELD(arg1, f32 *, 0x4C));
            else M2C_FIELD(arg2, s32 *, 0x14) = 0;
            M2C_FIELD(arg2, s32 *, 0x1C) = 0;
            arg2 += 0x20;
        }
    }
    settings_deselect();
}
