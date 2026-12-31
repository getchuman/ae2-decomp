#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "matrix_stack.h"
#include "sprite.h"
#include "handle.h"
#include "version.h"
Sprite *sprite_new(s32);
f32 func_001BD340(s32);
f32 func_001BD498(s32, s32);
s32 func_00224820(s128, s128, s32, s32, f32, s128, u16);
void timer_window_set_time(s32, f32);
s32 texture_find_text(s32);

extern M2C_UNK D_00500EC0[];

void func_001BD828(HandleWide arg0, s32 arg1, s32 arg2) {
    f32 temp_f0;
    f32 var_f20;
    Sprite *temp_v0;
    func_00224820(vec_set(BY_VERSION(0.45703125f, 0.1953125f), (128.0f / SCREEN_HEIGHT), 0.0f, 0.0f), vec_set(1.0f, 1.0f, 0.0f, 0.0f), arg2 + 0x26, 0xA, 0.0f, vec_set(128.0f, 128.0f, 128.0f, 128.0f), 0);
    var_f20 = func_001BD498(arg1, arg2);
    if (arg2 == 0) {
        temp_f0 = func_001BD340(arg1);
        if (temp_f0 < var_f20) {
            var_f20 = temp_f0;
        }
    }
    timer_window_set_time((s32) &arg0, var_f20);
    temp_v0 = sprite_new(0);
    temp_v0->unk4 = 1;
    temp_v0->unk8 = 5;
    temp_v0->unkC = texture_find_text((s32) (void *)D_00500EC0);
    temp_v0->unk70 = 0x44;
    temp_v0->unk80 = 0x1800;
    temp_v0->unk82 = 0xC00;
    temp_v0->unk84 = 0x800;
    temp_v0->unk86 = 0x200;
    set_colors(temp_v0, color_set(128.0f, 128.0f, 128.0f, 128.0f));
    temp_v0->unk50 = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
    temp_v0->unk30 = vec_set(0.25f, (32.0f / SCREEN_HEIGHT), 0.0f, 0.0f);
    temp_v0->unk10 = vec_set(BY_VERSION(0.09765625f, 0.6015625f), EUROPE(0.24999999f, 0.21875f), 0.0f, 0.0f);
}
