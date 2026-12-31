#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "globals/D_00553730.h"
typedef enum { E32_LOW = -0x7FFFFFFF, E32_HIGH = 0x7FFFFFFF } E32;

#include "float_minmax.h"
#include "vu0.h"
#include "matrix_stack.h"
#include "script_stack.h"
#include "objects/mech_den.h"
#include "game.h"
s32 func_00192458(s32, s128, f32);
s32 map_memory_get(s128);
s128 func_001DA880(s32);
s128 object_position(s32);
s128 object_direction(s32);
void object_set_flags(s32, s32);
s32 func_001DA978(s32);
s32 func_001DABD0(s128, s128, s128, s128);
s32 region_find(s32, s128);
void func_00207B78(s32, s128, f32);
void func_00207C78(s32, s128, s32, s64);
void func_00207D48(s32, s32);
void func_00208198(s32, s32);
s32 func_00208750(s32, s128);
s32 func_00209468(s128, s128, s128, s128);
s32 plamp_new(s32);
void func_00281BA0(s32, f32, f32);
s128 func_00359478(s32);

extern ScriptValue D_005117C0;
extern ScriptValue D_005117D0;
extern ScriptValue D_005117E0;
extern ScriptValue D_005117F0;
extern ScriptValue D_00511800;
extern ScriptValue D_00511810;
extern ScriptValue D_00511820;
extern ScriptValue D_00511830;
extern f32 D_00553748[];

static inline s32 spawn(s128 zero, s128 a, s128 b, s32 who, s32 index) {
    script_begin();
    script_push(script_int(who));
    script_push(script_int(index));
    return func_001DABD0(zero, D_005117C0.q, a, b);
}

s32 mech_den_create(s32 arg0, MechDen *self) {
    s128 temp_s1;
    s128 temp_s2;
    s128 temp_s2_2;
    s32 temp_a0;
    s32 temp_s3;
    s32 temp_v0, model;
    f32 scale;
    s32 temp_v0_2;
    s64 temp_fp;
    s128 temp_s0_2x;
    s128 temp_a0_5x;

    s32 slot = low_word(script_arg(0));
    temp_s3 = func_001DA978(arg0);
    temp_fp = ((u32) (func_001DA978(arg0)));
    temp_s2 = object_position(arg0);
    temp_s1 = object_direction(arg0);
    if (map_memory_get(func_001DA880(arg0)) != 0) {
        return -1;
    }
    object_set_flags(arg0, 2);
    M2C_MEMBER(temp_s3, f32 *, 0x48) = (f32) D_00553730.unk10;
    temp_a0 = M2C_MEMBER(((slot * 4) + (void *)&D_003B20A0), s32 *, 0xA8);
    (s32) self->config = temp_a0;
    M2C_MEMBER(temp_s3, f32 *, 0x4C) = (f32) (2.0f * D_00553730.unk10);
    M2C_MEMBER((s32) self, E32 *, 4) = region_find(temp_a0, temp_s2);
    self->unk20 = (s32) D_00553730.unk30;
    self->unk24 = 0;
    self->unk28 = 0;
    self->unk2C = 0;
    self->unk30 = 0;
    M2C_MEMBER((s32) self, s32 *, 0x34) = 0;
    M2C_MEMBER((s32) self, s32 *, 0x38) = 0;
    M2C_MEMBER((s32) self, s32 *, 0x3C) = 0;
    temp_v0 = func_00209468(D_005117D0.q, temp_s2, temp_s1, D_005117E0.q);
    M2C_MEMBER((s32) self, E32 *, 0x40) = temp_v0;
    self->unk44 = func_00208750(temp_v0, D_005117F0.q);
    self->unk48 = func_00208750(M2C_MEMBER((s32) self, E32 *, 0x40), D_00511800.q);
    M2C_MEMBER((s32) self, E32 *, 0x4C) = func_00208750(M2C_MEMBER((s32) self, E32 *, 0x40), D_00511810.q);
    model = M2C_MEMBER((s32) self, E32 *, 0x40);
    scale = D_00553730.unk14;
    matrix_push();
    matrix_identity();
    matrix_scale(scale);
    /* Encourage GCC to hoist the two constant script arguments. */
    (void) script_int(0);
    func_00208198(model, (s32) matrix_top());
    matrix_pop();
    func_00207B78(M2C_MEMBER((s32) self, E32 *, 0x40), (s128) 0, D_00553748[0]);
    func_00207C78(M2C_MEMBER((s32) self, E32 *, 0x40), D_00511820.q, 0x20, temp_fp);
    func_00207C78(M2C_MEMBER((s32) self, E32 *, 0x40), D_00511830.q, 8, temp_fp);
    func_00207D48(M2C_MEMBER((s32) self, E32 *, 0x40), 0);
    (void) script_int(1);
    temp_v0_2 = plamp_new(2);
    self->unk50 = temp_v0_2;
    func_00281BA0(temp_v0_2, 0.1f, 1.0f);
    self->unk54 = func_00192458(0x24C4, temp_s2, 2.5f);
    func_00359478((s32) self + 0x60);
    self->unk100.v = temp_s2;
    self->unkF0.v = temp_s2;
    temp_s2_2 = object_position(arg0);
    temp_a0_5x = object_direction(arg0);
    self->unkE0 = spawn((s128)0, temp_s2_2, temp_a0_5x, arg0, 0);
    script_end();
    temp_s0_2x = object_position(arg0);
    temp_a0_5x = object_direction(arg0);
    M2C_MEMBER((s32) self, E32 *, 0xE4) = spawn((s128)0, temp_s0_2x, temp_a0_5x, arg0, 1);
    script_end();
    self->unk8 = -1;
    return 0;
}
