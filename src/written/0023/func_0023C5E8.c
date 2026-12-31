#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"
#include "sprite.h"
#include "handle.h"
#include "game.h"

typedef struct {
    u8 pad0[0x10];
    s32 unk10;
    u8 pad14[0xC];
    s128 unk20;
    u8 pad30[0x980];
    Handle unk9B0[2];
    Handle unk9D0[2];
    Handle unk9F0[20];
} Menu;

Sprite *sprite_new(s32);
s128 dvt_send_read_value(s128, s128, s128);
s128 func_0023CAA0(s128);
void func_0026B408(Handle *, s128);
extern f32 D_003B2164[], D_00535570;
extern s128 D_0048C610[];
extern s128 D_00519830[], D_00519840[], D_00519850[], D_00519860[];

void func_0023C5E8(Menu *self) {
    VecUnion row, column;
    Sprite *sprite;
    s32 y1, y2, y3;
    s32 i, j;

    if (self->unk10 == 1) {
        row.v = vec_sub(D_0048C610[0], self->unk20);
        row.v = vec_scale(row.v, D_00535570);
        self->unk20 = vec_add(self->unk20, row.v);
        sprite = sprite_new(0);
        sprite->unk4 = 1;
        sprite->unk8 = 0xA;
        sprite->unkC = -1;
        set_colors(sprite, self->unk20);
        sprite->unk70 = 0x46;
        ((VecUnion *)&sprite->unk50)->v = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
        ((VecUnion *)&sprite->unk10)->v = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
        ((VecUnion *)&sprite->unk30)->v = vec_set(1.0f / D_003B2164[0], 1.0f, 0.0f, 0.0f);
    }
    row.v = dvt_send_read_value(D_00519830[0], D_00519840[0], vec_unit_w());
    column.v = dvt_send_read_value(D_00519850[0], D_00519860[0], vec_unit_w());
    for (i = 0; i < 2; i++) {
        y1 = i * 0x20 + 0xAA;
        func_0026B408(&self->unk9B0[i], vec_add(func_0023CAA0(vec_words(0x106, y1, 0, 0)), column.v));
        y2 = i * 0x20 + 0xAA;
        func_0026B408(&self->unk9D0[i], vec_add(func_0023CAA0(vec_words(0x1BE, y2, 0, 0)), column.v));
        y3 = i * 0x20 + 0xAA;
        for (j = 0; j < 10; j++) {
            func_0026B408(&self->unk9F0[i * 10 + j], vec_add(func_0023CAA0(vec_words(j * 0x10 + 0x11A, y3, 0, 0)), row.v));
        }
    }
}
