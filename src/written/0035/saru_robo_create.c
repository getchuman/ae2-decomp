#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
/* Matching device: the enum separates the alias set for the owner field. */
typedef enum { E32_LOW = -0x7FFFFFFF, E32_HIGH = 0x7FFFFFFF } E32;

s32 func_001842F0(s128);
void func_00184360(s32);
void func_00184470(s32, s32, s32);
s32 saru_part_add(s32, s128);
void func_00184BD0(s32, s32, s32);
s128 func_001850C0(s32);
void func_00185DA8(s32, s32, s32, s128);
s128 object_position(s32);
s128 object_direction(s32);
s32 func_001DA978(s32);
s32 func_001DB958(s128);
s32 region_find(s32, s128);
void saru_robo_run_state(s32, s32);
void saru_robo_add_rider(s32);

#include "script_stack.h"
#include "game.h"
extern M2C_UNK D_005277C0[];
extern s128 D_00527C50;
extern s128 D_00527C60;

void saru_robo_create(s32 arg0, s32 arg1) {
    GameState *g = &D_003B20A0;
    GameState *later;
    s128 name;
    s128 value2;
    s128 angle;
    s32 slot;
    s32 owner;
    s32 object;
    s32 handle;
    void *entry;
    void *state;

    owner = arg1;
    object = arg0;
    state = (void *)(object + 0x7260);
    func_00184360(arg0);
    {
        ScriptStack *stack = g->script;
        M2C_FIELD(object, E32 *, 0x7214) = owner;
        M2C_FIELD(state, s128 *, 0) = script_arg_of(stack, 0);
        M2C_FIELD(object, s32 *, 0x7218) = low_word(script_arg_of(stack, 1));
    }
    M2C_FIELD(state, s32 *, 0x58) = 0;
    slot = saru_part_add(object, D_00527C50);
    func_00184470(object, slot, (s32) (void *)D_005277C0);
    func_00184BD0(object, slot, (s32) saru_robo_run_state);
    entry = (void *)((slot * 0xDF0) + object + 0x1D0);
    M2C_FIELD(entry, f32 *, 0x30) = 1.0f;
    M2C_FIELD(entry, f32 *, 0x2C) = 1.0f;
    M2C_FIELD(entry, s32 *, 0x28) = 2;
    M2C_FIELD(entry, s32 *, 0x3C) = 0;
    M2C_FIELD(entry, s32 *, 0x24) = 0;
    saru_robo_add_rider(object);
    M2C_FIELD(object, VecUnion *, 0x140).v = object_position(owner);
    angle = object_direction(owner);
    M2C_FIELD(object, VecUnion *, 0x150).v = angle;
    M2C_FIELD(object, s128 *, 0x230) = angle;
    M2C_FIELD(object, s32 *, 0x721C) = region_find(M2C_FIELD(((M2C_FIELD(object, s32 *, 0x7218) * 4) + (void *)g), s32 *, 0xA8), M2C_FIELD(object, s128 *, 0x140));
    name = script_arg_of(g->script, 4);
    M2C_FIELD(state, s128 *, 0x10) = name;
    if (!vec_is_zero(name)) {
        handle = func_001DB958(name);
    } else {
        handle = 0;
    }
    later = &D_003B20A0;
    M2C_FIELD(state, s32 *, 0x54) = handle;
    {
        s128 value = script_arg_of(later->script, 3);
        s32 actor = M2C_FIELD(object, s32 *, 0x721C);
        M2C_FIELD(state, s32 *, 0x5C) = 0;
        M2C_FIELD(state, s32 *, 0x60) = 0;
        M2C_FIELD(state, s128 *, 0x20) = value;
        M2C_FIELD(state, f32 *, 0x6C) = M2C_FIELD(object, VecUnion *, 0x140).f[1];
        M2C_FIELD(state, s32 *, 0x68) = 0;
        M2C_FIELD(state, s128 *, 0x40) = func_001850C0(actor);
    }
    value2 = script_arg_of(later->script, 2);
    M2C_FIELD(state, VecUnion *, 0x30).v = value2;
    M2C_FIELD(object, s32 *, 0x7210) = func_001842F0(value2);
    func_00185DA8(object, 0, 2, D_00527C60);
    M2C_FIELD(func_001DA978(M2C_FIELD(object, E32 *, 0x7214)), f32 *, 0x48) = 2.0f;
}
