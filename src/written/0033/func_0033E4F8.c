#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "matrix_stack.h"
#include "sprite.h"
#include "version.h"
Sprite *sprite_new(s32);
s32 texture_find_text(s32);

extern M2C_UNK D_00535EC8[];


#ifdef VERSION_SCPS_15025
void func_0033E4F8(s32 arg0, s32 arg1, f32 fparg0, f32 fparg1, f32 fparg2) {
#else
void func_0033E4F8(s32 arg0, s32 arg1, s32 arg2, f32 fparg0, f32 fparg1, f32 fparg2) {
#endif
#ifndef VERSION_SCPS_15025
    f32 brightness;
#endif
    s32 texture;
    Sprite *sprite;

    texture = texture_find_text((s32) (void *)D_00535EC8);
#ifndef VERSION_SCPS_15025
    brightness = 128.0f;
#endif
#ifndef VERSION_SCPS_15025
    if (arg2 == 0) {
        brightness = 60.0f;
    }
#endif
    sprite = sprite_new(0);
    sprite->unk4 = 1;
    sprite->unk8 = 1;
    sprite->unkC = (s16) texture;
    set_colors(sprite, vec_set(BY_VERSION(brightness, 128.0f), BY_VERSION(brightness, 128.0f), BY_VERSION(brightness, 128.0f), M2C_FIELD(arg0, f32 *, 0x3E0) * 128.0f));
    sprite->unk80 = 8;
    sprite->unk82 = (s16) ((arg1 << 9) + 8);
    sprite->unk84 = 0x1008;
    sprite->unk86 = 0x208;
    sprite->unk10 = vec_set(fparg0, fparg1, 0.0f, 0.0f);
    sprite->unk30 = vec_set(fparg2 * 0.5f, fparg2 * (32.0f / SCREEN_HEIGHT), 0.0f, 0.0f);
    sprite->unk50 = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
}
