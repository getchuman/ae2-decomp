#include "script_stack.h"
#include "vu0.h"
#include "matrix_stack.h"
#include "m2c_macros.h"
#include "objects/nusumi.h"
#include "game.h"
#include "version.h"

s128 object_position(s32);
s128 object_direction(s32);
s128 func_001DA880(s32);
s32 func_001D2D68(s128, s128, s128 *, s128 *);
s32 map_memory_get(s128);
void object_set_flags(s32, s32);
s32 func_001DA978(s32);
s32 region_find(s32, s128);
s32 object_find(s128);
s32 func_00209468(s128, s128, s128, s128);
s32 func_00208750(s32, s128);
void func_00208198(s32, Matrix *);
void func_00207C78(s32, s128, s32, u64);
void func_00207B78(s32, s128, f32);
void func_002056A0(s32);
void func_00205BC0(s32, s32);
extern s128 D_005129E0, D_005129F0, D_00512A00, D_00512A10, D_00512A20;
extern f32 D_00554C20[];
extern s32 D_00534570;

typedef enum { E32_LOW = -0x7FFFFFFF, E32_HIGH = 0x7FFFFFFF } E32;

s32 nusumi_create(s32 object, Nusumi *self) {
    s128 hit, normal;
    s128 name = D_005129E0;
    s128 model = D_005129F0;
    s32 index = low_word(script_arg(0));
    s128 other = script_arg(1);
    s128 pos = object_position(object);
    s128 dir, test;
    s32 handle;
    f32 scale;

    if (func_001D2D68(vec_add(pos, vec_only_y(25.0f)), vec_sub(pos, vec_only_y(25.0f)), &hit, &normal) == 2) {
        pos = hit;
    }
    dir = object_direction(object);
    test = func_001DA880(object);
    if (vec_is_nonzero(test) && map_memory_get(test)) {
        return -1;
    }
    object_set_flags(object, 2);
    M2C_FIELD(func_001DA978(object), f32 *, 0x48) = D_00554C20[7];
    (s32) self->config = (s32) D_003B20A0.regions[index];
    self->unk4 = region_find((s32) self->config, pos);
    self->unk8 = (u32)func_001DA978(object);
    self->unk10 = vec_is_zero(other) ? 0 : object_find(other);
    M2C_MEMBER((s32) self, E32 *, 0x14) = func_00209468(name, pos, dir, model);
    self->unk18 = func_00208750(M2C_MEMBER((s32) self, E32 *, 0x14), D_00512A00);
    M2C_MEMBER((s32) self, E32 *, 0x1C) = func_00208750(M2C_MEMBER((s32) self, E32 *, 0x14), 0);
    scale = D_00554C20[8];
    matrix_push();
    handle = M2C_MEMBER((s32) self, E32 *, 0x14);
    matrix_identity();
    matrix_scale(scale);
    func_00208198(handle, matrix_top());
    matrix_pop();
    func_00207C78(M2C_MEMBER((s32) self, E32 *, 0x14), D_00512A10, 0x28, self->unk8);
    func_00207B78(M2C_MEMBER((s32) self, E32 *, 0x14), D_00512A20, D_00554C20[9]);
    self->unk20 = 0;
    func_002056A0((s32) self);
    self->unk30.v = 0;
    self->unk44 = 0;
    self->unk48 = 0;
    self->unk40 = -1;
    self->unk4C = FRAMES_DOWN(D_00534570);
    self->unk74 = 0;
    self->unk70 = (s32)func_00205BC0;
    self->unk78 = (s32) self + 0x80;
    return 0;
}
