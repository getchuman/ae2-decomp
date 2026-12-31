#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "matrix_stack.h"
#include "sprite.h"
#include "game.h"

Sprite *sprite_new(s32);
extern void *D_00535C38;

void func_00323700(s32 arg0) {
    typedef struct { VecUnion data[3]; } ColorTable;
    extern ColorTable D_005250F0;
    ColorTable palette = D_005250F0;
    f32 width;
    f32 y;
    f32 x;
    s128 pos;
    s32 index;
    void *data;
    void *updated;
    Sprite *sprite;

    index = 0;
    data = M2C_FIELD(arg0, void **, 0x80);
    pos = M2C_FIELD(data, s128 *, 0xB0);
    if (low_word(prot3w(pcpyud_a0(pos))) == 0) {
        x = low_float(pos);
        y = low_float(prot3w(pos));
        if (M2C_FIELD(data, f32 *, 0x50) >= M2C_FIELD(D_00535C38, f32 *, 0xA4)) {
            index = 0;
        } else if (M2C_FIELD(data, f32 *, 0x50) < M2C_FIELD(D_00535C38, f32 *, 0xA4) && M2C_FIELD(data, f32 *, 0x50) >= M2C_FIELD(D_00535C38, f32 *, 0xAC)) {
            index = 1;
        } else if (M2C_FIELD(data, f32 *, 0x50) < M2C_FIELD(D_00535C38, f32 *, 0xAC)) {
            index = 2;
        }
        sprite = sprite_new(0);
        sprite->unk4 = 1;
        sprite->unk8 = 1;
        sprite->unkC = -1;
        sprite->unk70 = 0x42;
        set_colors(sprite, vec_set(128.0f, 128.0f, 128.0f, 128.0f));
        ((VecUnion *) &sprite->unk10)->v = vec_set(x - 0.001f, (y + 0.03f) - 0.001f, 0.0f, 0.0f);
        ((VecUnion *) &sprite->unk30)->v = vec_set(0.07099999f / D_003B20A0.width_ratio, 0.0109999991f, 0.0f, 0.0f);
        ((VecUnion *) &sprite->unk50)->v = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
        updated = M2C_FIELD(arg0, void **, 0x80);
        width = (M2C_FIELD(updated, f32 *, 0x50) * 0.07f) / M2C_FIELD(updated, f32 *, 0x54);
        sprite = sprite_new(0);
        sprite->unk4 = 1;
        sprite->unk8 = 2;
        sprite->unkC = -1;
        sprite->unk70 = 0x44;
        set_colors(sprite, palette.data[index].v);
        ((VecUnion *) &sprite->unk10)->v = vec_set(x, y + 0.03f, 0.0f, 0.0f);
        ((VecUnion *) &sprite->unk30)->v = vec_set(width / D_003B20A0.width_ratio, 0.01f, 0.0f, 0.0f);
        ((VecUnion *) &sprite->unk50)->v = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
    }
}
