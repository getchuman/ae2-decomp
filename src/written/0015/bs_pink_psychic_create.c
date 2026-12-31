#include "common.h"
#include "script_stack.h"
#include "vu0.h"
#include "game.h"
#include "setting_entries.h"
#include "version.h"

/* The names are guesses. */
typedef struct {
    s32 id, step, ticks;
} Scene;
typedef struct {
    u8 unk0[0x730];
    Scene scene;
    f32 speed, jumpHeight, jumpGrav; /* settings, original names */
    u8 unk748[0x80];
    s32 unk7C8;
    u8 unk7CC[0x1C];
    s32 unk7E8, unk7EC;
    u8 unk7F0[0x1C];
    s32 ticks;
    s32 *owner;
    s32 kind, side;
    s32 unk81C, unk820;
    u8 unk824[0xC];
    s128 dir;
    s128 pos;
} Work;

s32 object_work(s32, s32);
void func_0017CA68(s32, s32);
s128 boss_place(s32);
s32 boss_settings_open(s128);
void boss_settings_close(s32);
s128 vec_turn_y(s128, f32);
s128 vec_turn_x(s128, f32);
void bs_common_create(s32, s32, s128, s128, s32);
void func_0013E858(s32, f32);
void bs_set_size(s32, f32);
void func_0013E710(s32, s128);
void func_0013E840(s32, s128);
void func_0013E848(s32, s128);
void bs_effect_start(s32, s128, s128, f32);

extern ScriptValue D_004EFA00, D_004EFA10, D_004EFA20, D_004EFA30, D_004EFA40, D_004EFA50, D_004EFA60, D_004EFA70, D_004EFA80, D_004EFA90,
    D_004EFAA0;

static inline f32 to_radians(f32 degrees) {
    return degrees * 3.1415926f * 0.0055555553f;
}

/* Sets a thing up from three arguments of the script: its kind, its side and a pointer to its owner. */
s128 bs_pink_psychic_create(s32 arg0, s128 unused) {
    Work *work = (Work *) object_work(arg0, 0x850);
    ScriptStack *script;
    s128 first, second, offset;
    s128 forward, up;
    s32 handle;
    f32 size, angle;

    func_0017CA68((s32) &work->scene, 0);
    size = 10.0f;
    work->ticks = FRAMES(300);
    script = (void*) D_003B20A0.script;
    work->kind = low_word(script_arg_of(script, 0));
    work->side = low_word(script_arg_of(script, 1));
    work->owner = (s32 *) low_word(script_arg_of(script, 2));
    work->unk81C = 0;
    work->unk820 = 0;
    work->dir = vec_with_z_in_place(0, 1.0f);
    work->pos = boss_place(*work->owner);

    handle = boss_settings_open(D_004EFA00.q);
    work->speed = low_float(setting_value(NAME("speed")));
    work->jumpHeight = low_float(setting_value(NAME("jumpHeight")));
    work->jumpGrav = low_float(setting_value(NAME("jumpGrav")));
    boss_settings_close(handle);
    work->unk7E8 = 0x26A4;
    work->unk7EC = 0x26B0;
    work->unk7C8 = 0x2686;

    offset = 0;
    forward = vec_with_z_in_place(offset, 1.0f);
    up = vec_with_y(offset, 1.0f);
    switch (work->kind) {
    case 0:
        first = D_004EFA40.q;
        second = D_004EFA50.q;
        forward = vec_turn_y(forward, -0x1.921fb0p+0f);
        size = 20.0f;
        switch (work->side) {
        case 0:
            work->pos = vec_add(work->pos, vec_with_x(offset, -60.0f));
            break;
        case 2:
            work->pos = vec_add(work->pos, vec_with_x(offset, 60.0f));
            break;
        }
        break;
    case 1:
        first = D_004EFA60.q;
        second = D_004EFA70.q;
        up = vec_turn_x(vec_with_z(offset, 1.0f), 0x1.8da7dep+0f);
        size = 20.0f;
        offset = pcpyld_0b(pextlw_a0(5.0f));
        break;
    case 2:
        first = D_004EFA80.q;
        second = D_004EFA90.q;
        offset = pcpyld_0b(pextlw_a0(10.0f));
        size = 0x1.fffffep+3f;
        angle = random_unit() * 20.0f + 60.0f - 10.0f;
        if (work->side == 0) {
            work->dir = vec_turn_y(forward, to_radians(-angle));
        } else {
            work->dir = vec_turn_y(forward, to_radians(angle));
        }
        break;
    default:
        offset = 0;
        second = 0;
        first = 0;
        break;
    }
    bs_common_create((s32) work, arg0, first, second, 0);
    func_0013E858((s32) work, 2.0f);
    bs_set_size((s32) work, size);
    func_0013E710((s32) work, offset);
    func_0013E840((s32) work, forward);
    func_0013E848((s32) work, up);
    bs_effect_start((s32) work, D_004EFAA0.q, 0, 2.0f);
    return 0;
}
