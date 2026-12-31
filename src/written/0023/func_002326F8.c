#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"
#include "sprite.h"

Sprite *sprite_new(s32);
s32 channels_get_volume(void);
void channels_stop(void);
void channel_set_volume(s32, s32, s32);

extern M2C_UNK D_00489020[];
extern f32 D_005354D8;

void func_002326F8(s32 arg0) {
    VecUnion delta;
    s32 volume;
    Sprite *sprite;

    delta.v = vec_sub(M2C_FIELD((void *)D_00489020, s128 *, 0), M2C_FIELD(arg0, s128 *, 0x2290));
    delta.v = vec_scale(delta.v, D_005354D8);
    M2C_FIELD(arg0, s128 *, 0x2290) = vec_add(M2C_FIELD(arg0, s128 *, 0x2290), delta.v);
    sprite = sprite_new(0);
    sprite->unk4 = 2;
    sprite->unk8 = 0xFFFA;
    sprite->unkC = -1;
    set_colors(sprite, M2C_FIELD(arg0, s128 *, 0x2290));
    sprite->unk50 = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
    sprite->unk10 = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
    sprite->unk30 = vec_set(1.5f, 1.0f, 0.0f, 0.0f);
    sprite->unk70 = 0x42;
    volume = (s32) ((f32) channels_get_volume() * ((255.0f - M2C_FIELD(arg0, f32 *, 0x229C)) * 0.00390625f));
    channel_set_volume(1, volume, 0);
    if (M2C_FIELD(arg0, u16 *, 0x22A0) != 0) {
        goto block_3;
    }
    if (volume >= 4) {
        goto block_3;
    }
    M2C_FIELD(arg0, u16 *, 0x22A0) = 1U;
    channels_stop();
    channel_set_volume(1, channels_get_volume(), 0);
block_3:
    return;
}
