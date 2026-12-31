#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
/* Matching device: the enum separates the alias set for selected status fields.
 * Pins and volatile stores retain the script lookups and ordering of the final clears. */
typedef enum { E32_LOW = -0x7FFFFFFF, E32_HIGH = 0x7FFFFFFF } E32;

#include "script_stack.h"
#include "objects/saru_usi.h"
#include "game.h"

s32 func_001842F0(s128);
void func_00184360(void *);
void func_00184470(void *, s32, void *);
s32 saru_part_add(void *, s128);
void func_00184BD0(void *, s32, void (*)(void *, s32));
s128 func_001850C0(s32);
void func_00185DA8(void *, s32, s32, s128);
s128 func_001DA880(s32);
s128 object_position(s32);
s128 object_direction(s32);
void *func_001DA978(s32);
s32 func_001DABD0(s128, s128, s128, s128);
s32 func_001DB958(s128);
void func_00201BD8(s32, void *, void *, void *, void *);
s32 region_find(s32, s128);
void saru_usi_add_rider(void *);
extern M2C_UNK D_005282B0[];
extern s128 D_00528430;
extern s128 D_00528440;
extern s128 D_00528450;
extern s128 D_00528460;
void saru_usi_run_state(void *, s32);

void saru_usi_create(SaruUsi *self, s32 arg1) {
    s128 angle;
    s128 firstName;
    s128 secondName;
    s128 origin;
    s128 temp_v0_3;
    s32 temp_a1_2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_4;
    s32 secondHandle;
    s32 firstHandle;
    void *state;
    void *temp_v0_5;

    GameState *g = &D_003B20A0;
    state = (u8 *) self + 0x7260;
    origin = object_position(arg1);
    angle = object_direction(arg1);
    func_00184360(self);
    M2C_FIELD(self, E32 *, 0x7214) = arg1;
    M2C_FIELD(self, s128 *, 0x7250) = script_arg_of(g->script, 0);
    self->unk7218 = low_word(script_arg_of(g->script, 1));
    temp_v0 = saru_part_add(self, D_00528430);
    func_00184470(self, temp_v0, (void *)D_005282B0);
    func_00184BD0(self, temp_v0, &saru_usi_run_state);
    self->unk140.v = origin;
    self->unk150.v = angle;
    temp_v0_2 = region_find(M2C_FIELD(((self->unk7218 * 4) + (void *)g), s32 *, 0xA8), origin);
    self->unk721C = temp_v0_2;
    func_00201BD8(temp_v0_2, (u8 *) self + 0x7230, (u8 *) self + 0x7240, (u8 *) self + 0x7220, (u8 *) self + 0x7224);
    M2C_FIELD(state, s128 *, 0x20) = script_arg_of(g->script, 0);
    temp_v0_3 = func_001850C0(self->unk721C);
    M2C_FIELD(state, s32 *, 0x14) = 0;
    M2C_FIELD(state, VecUnion *, 0).v = temp_v0_3;
    M2C_FIELD(state, s32 *, 0x74) = 0;
    M2C_FIELD(state, s32 *, 0x18) = 0;
    firstName = script_arg_of(g->script, 2);
    temp_a1_2 = vec_is_zero(firstName);
    M2C_FIELD(state, s128 *, 0x30) = firstName;
    if (temp_a1_2 == 0) {
        firstHandle = func_001DB958(firstName);
    } else {
        firstHandle = 0;
    }
    M2C_FIELD(state, s32 *, 0x60) = firstHandle;

    {
        GameState *second = &D_003B20A0;
        secondName = script_arg_of(second->script, 3);
    }
    M2C_FIELD(state, s128 *, 0x40) = secondName;
    if (!vec_is_zero(secondName)) {
        secondHandle = func_001DB958(secondName);
    } else {
        secondHandle = 0;
    }
    {
        s128 position;
        GameState *last = &D_003B20A0;
        ScriptStack *stack = last->script;
        position = origin;
        M2C_FIELD(state, s32 *, 0x6C) = 0;
        M2C_FIELD(state, s32 *, 0x1C) = 0;
        M2C_FIELD(state, E32 *, 0x64) = secondHandle;
        M2C_FIELD(state, E32 *, 0x68) = 0;
        M2C_FIELD(state, s128 *, 0x50) = script_arg_of(stack, 4);
        M2C_FIELD(state, volatile s32 *, 0x70) = 0;
        M2C_FIELD(state, volatile E32 *, 0x78) = 0;
        temp_v0_4 = func_001DABD0(D_00528440, D_00528450, position, vec_with_z(0, 1.0f));
    }
    M2C_FIELD(state, s32 *, 0x7C) = temp_v0_4;
    M2C_FIELD(func_001DA978(temp_v0_4), s32 *, 0x4C) = 0;
    saru_usi_add_rider(self);
    temp_v0_5 = func_001DA978(arg1);
    M2C_FIELD(temp_v0_5, f32 *, 0x44) = 1.0f;
    M2C_FIELD(temp_v0_5, f32 *, 0x48) = (f32) 12.9999991f;
    M2C_FIELD(temp_v0_5, f32 *, 0x4C) = 10.0f;
    func_00185DA8(self, 0, 1, D_00528460);
    self->unk7210 = func_001842F0(func_001DA880(arg1));
}
