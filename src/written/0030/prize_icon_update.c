#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
void mat_from_angles(s32, s128);
void object_set_position(s32, s128);
s32 motion_pose(s32);
s32 motion_find(s128);
void arr_set_matrix(s32, s32);
s32 model_is_outside(s32, s32);
s32 model_find(s128);
s32 model_queue_add(s32);

extern M2C_UNK D_004D81A0[];

typedef struct {
    /* 0x00 */ s128 unk0, unk10;
    /* 0x20 */ s32 model;
    /* 0x24 */ s32 pad24[7];
    /* 0x40 */ s128 position, rotation;
    /* 0x60 */ s32 unk60;
    /* 0x64 */ s32 kind;
    /* 0x68 */ f32 unk68;
    /* 0x6C */ s32 unk6C;
    /* 0x70 */ VecUnion size;
    /* 0x80 */ s32 unk80, unk84, unk88;
} Item;

s128 prize_icon_update(s32 arg0, Item *item, s128 arg2) {
    u8 sp[0x150];
    s128 var_v0;
    f32 scale;
    s32 kind;

    var_v0 = (s128) 0;
    if (item->unk80 != 0) {
        return var_v0;
    }
    if (item->unk88 != 2) {
        return var_v0;
    }
    M2C_FIELD(sp, s128 *, 0x140) = item->position;
    mat_translation((void *) 0x70003210, (sp + 0x140));
    scale = item->size.f[0] * item->size.f[1];
    mat_scale((void *) 0x70003210, (void *) 0x70003210, vec_set(scale, scale, scale, 1.0f));
    mat_from_angles(0x70003250, item->rotation);
    mat_mul((void *) 0x70003210, (void *) 0x70003210, (void *) 0x70003250);
    kind = *(s32 *) ((void *)D_004D81A0 + (item->kind * 0x30));
    if (kind == 0) {
        goto copy_matrix;
    }
    if (kind != 1) {
        goto finish;
    }
    goto apply_matrix;
copy_matrix:
    mat_copy(sp, (void *) 0x70003210);
    M2C_FIELD(sp, s32 *, 0x44) = model_find(item->unk0);
    M2C_FIELD(sp, s32 *, 0x40) = motion_find(item->unk10);
    M2C_FIELD(sp, f32 *, 0x48) = item->unk68;
    M2C_FIELD(sp, s32 *, 0x4C) = 7;
    motion_pose((s32) sp);
    if (model_is_outside(M2C_FIELD(sp, s32 *, 0x44), (s32) sp) != 0) {
        goto finish;
    }
    model_queue_add((s32) sp);
    goto finish;
apply_matrix:
    arr_set_matrix(item->model, 0x70003210);
finish:
    object_set_position(arg0, item->position);
    var_v0 = (s128) 0;

    return var_v0;
}
