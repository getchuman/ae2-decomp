#include "script_stack.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "game.h"

s32 object_work(s32, s32);
void func_0017CA68(s32, s32);
void object_delete(s32);
void object_remove(s32);
void func_001498B8(s32);
void bs_common_create(s32, s32, s128, s128, s32);
void func_0013E858(s32, f32);
void bs_set_size(s32, f32);
s128 boss_place(s32);
s128 player_place(void);
s128 direction_between_flat(s128, s128);
void func_0013E840(s32, s128);
void func_0013E940(s32);
s128 object_position(s32);
s32 func_001F0DB8(s128, s128, s128, s128, s32, s32, s128, s128);
void sound_play(s32);
void func_0013DF20(s32, s128, s32);

extern s128 D_004EEC40;
extern s128 D_004EEC50;
extern s128 D_004EEC60;
extern s128 D_004EEC70;
extern s128 D_004EEC80;
extern s128 D_004EEC90;
extern s128 D_004EECA0;

#define I(off) M2C_FIELD(state, s32 *, off)
#define F(off) M2C_FIELD(state, f32 *, off)

s128 boss_junk_create(s32 arg, s128 unused) {
    s32 state = object_work(arg, 0x770);
    s128 first = 0;
    s128 second = 0;
    s128 origin;
    ScriptStack *s;
    f32 scale;
    s32 source;
    s32 id;

    func_0017CA68(state + 0x730, 0);
    s = (void*) D_003B20A0.script;
    I(0x73C) = low_word(script_arg_of(s, 0));
    F(0x740) = low_float(script_arg_of(s, 1));
    F(0x744) = low_float(script_arg_of(s, 2));
    scale = low_float(script_arg_of(s, 3));
    source = low_word(script_arg_of(s, 4));
    I(0x748) = 30;
    I(0x74C) = 0;
    F(0x750) = 0.0f;
    F(0x754) = 0.0f;
    I(0x758) = 0;
    F(0x75C) = -0x1.333332p-2f;
    I(0x760) = 0;
    id = (s32)M2C_FIELD(source, s32 * *, 0);
    object_delete(arg);
    switch (I(0x73C)) {
    case 0:
        first = D_004EEC40;
        second = D_004EEC50;
        scale = 0x1.bffffep+2f;
        I(0x74C) = random_below(600);
        F(0x750) = 20.0f;
        F(0x754) = 0x1.ccccccp-2f;
        F(0x75C) = -0x1.333332p-1f;
        func_001498B8(state);
        break;
    case 1:
        first = D_004EEC60;
        second = D_004EEC70;
        break;
    case 2:
        first = D_004EEC80;
        second = D_004EEC90;
        I(0x74C) = random_below(600);
        F(0x750) = 20.0f;
        F(0x754) = 0x1.999998p-1f;
        F(0x75C) = -0x1.999998p-2f;
        func_001498B8(state);
        break;
    case 3:
        object_delete(func_001F0DB8(0, object_position(arg), 0x3F800000, D_004EECA0, 0, 3, 0, 0));
        sound_play(0x2657);
        object_remove(arg);
        return 0;
    case 4:
        func_0013DF20(source + 0x5B0, object_position(arg), 0);
        sound_play(0x2657);
        object_remove(arg);
        return 0;
    }
    bs_common_create(state, arg, first, second, 0);
    func_0013E858(state, 2.0f);
    bs_set_size(state, scale + scale);
    origin = boss_place(id);
    func_0013E840(state, direction_between_flat(origin, player_place()));
    func_0013E940(state);
    return 0;
}
