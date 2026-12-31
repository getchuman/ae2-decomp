#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "objects/saru_gai.h"
#include "game.h"
#include "version.h"

void func_00184750(s32);
s32 saru_part_find(s32, s128);
s32 saru_play_sound(s32, s32);
void func_00186108(s32);
void func_00191DE0(s128, s128, s32, s32);
void script_set_global(s32, s128, s128);
void func_001C4CB8(s32);
s32 vibration_play(s128, s32);
void *func_001DA978(s32);
void object_delete(s32);
void object_remove(s32);
s32 camera_set_motion(s32, s32, s32, f32);
s32 effect_make(s128, s128);
void func_00355850(s128);
void func_00355950(s32);
void func_003559A0(s32, f32);
extern M2C_UNK D_00526EA0[];
extern M2C_UNK D_005272D0[];
extern M2C_UNK D_005272E0[];
extern M2C_UNK D_005272F0[];
extern M2C_UNK D_00527300[];
extern M2C_UNK D_00527310[];
extern M2C_UNK D_00527320[];

s32 func_00184810(s32, s32);
s32 func_00184838(s32, s32);
void func_001848A8(s32, s128);
s32 func_001851A8(s32, s32);
void func_00185330(s32);
void func_001857E8(s32, s32);
s128 sound_play(s32);
s32 object_work(s32, s32);
s32 shots_end(s32);
s32 player_first(void);
s32 player_attack_number(void);
void func_00359570(s32, s32);
void saru_gai_create(s32, s32);
void func_00357688(s32);
void saru_gai_update(s32);
void saru_gai_shadow(s32);
extern s128 D_00527510[];
extern s128 D_00527520[];
#define FIELD(base, offset) M2C_MEMBER(base, s32 *, offset)

/* What the character does when the animation that starts now has ended. An inline function here is a guess. */
static inline void play_next(s32 actor, s32 next, s32 kind, s32 time) {
    M2C_FIELD(actor, s32 *, 0x7174) = next;
    M2C_FIELD(actor, s32 *, 0x716C) = kind;
    M2C_FIELD(actor, s32 *, 0x7170) = time;
}

/* Message 8 to an object that has a function at 0x3C, with its answer. The names are guesses. */
static inline s32 hit(s32 who, s32 a, s32 b, s32 c, s32 d, s128 e, s128 f) {
    s32 result = 0;

    if (!FIELD(who, 0x3C)) return result;
    script_begin();
    script_push(script_int(a));
    script_push(script_int(b));
    script_push(script_int(c));
    script_push(script_int(d));
    script_push(e);
    script_push(f);
    result = low_word(((s128 (*)(s32, s32, s128)) SCRIPT_RECEIVER(who))(who, 8, (s128) 0));
    script_end();
    return result;
}

void func_003558A8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 fparg0) {
    f32 value1;
    s32 var_v1;
    s32 var_v1_2;
    void *var_a0;

    var_a0 = arg0 + 0x1D0;
    if (arg3 == 0) {
        for (var_v1 = 0; var_v1 < 3; var_v1 += 1) {
            M2C_FIELD(var_a0, s32 *, 0x24) = arg1;
            M2C_FIELD(var_a0, f32 *, 0x30) = fparg0;
            M2C_FIELD(var_a0, s32 *, 0x28) = arg2;
            M2C_FIELD(var_a0, s32 *, 0x3C) = 0;
            M2C_FIELD(var_a0, f32 *, 0x2C) = 1.0f;
            var_a0 += 0xDF0;
        }
        return;
    }
    var_v1_2 = 2;
    do {
        var_v1_2 -= 1;
        M2C_FIELD(var_a0, s32 *, 0x34) = (s32) M2C_FIELD(var_a0, s32 *, 0x24);
        value1 = M2C_FIELD(var_a0, f32 *, 0x30);
        M2C_FIELD(var_a0, f32 *, 0x38) = (f32) value1;
        M2C_FIELD(var_a0, s32 *, 0x24) = arg1;
        M2C_FIELD(var_a0, f32 *, 0x30) = fparg0;
        M2C_FIELD(var_a0, s32 *, 0x28) = arg2;
        M2C_FIELD(var_a0, f32 *, 0x3C) = 1.0f;
        M2C_FIELD(var_a0, f32 *, 0x40) = (f32) (1.0f / (f32) arg3);
        M2C_FIELD(var_a0, f32 *, 0x2C) = 1.0f;
        var_a0 += 0xDF0;
    } while (0 <= var_v1_2);
}

/* Starts the animation of a new state. */
void func_00355A20(SaruGai *actor, s32 requested) {
    s128 way;
    s128 position;
    s32 effect;
    s32 handle;
    void *work;
    void *params;
    void *target;

    work = (void *)((s32) actor + 0x7260);
    actor->unk716C = 0;
    params = actor->unk7210;
    switch (requested) {
    case 0:
        func_003558A8((s32) actor, (M2C_FIELD(work, s32 *, 0x68) == 0) ? 0 : 6, 1, 0, 0.0f);
        break;
    case 1:
        func_003558A8((s32) actor, 6, 1, 0, 0.0f);
        play_next((s32) actor, 3, requested, 0);
        break;
    case 4:
        func_003558A8((s32) actor, 1, 2, 0xA, 0.0f);
        break;
    case 18:
        func_003558A8((s32) actor, 0xF, 2, 0xA, 0.0f);
        break;
    case 19:
        func_003558A8((s32) actor, 0xE, 2, 0xA, 0.0f);
        break;
    case 5:
        saru_play_sound((s32) actor, 0x24B1);
        if (actor->unk7150 == requested) {
            func_003558A8((s32) actor, 3, 1, 1, 0.0f);
            func_003559A0((s32) actor, PER_FRAME(M2C_FIELD(params, f32 *, 0x14)));
        } else {
            func_003558A8((s32) actor, 2, 1, 0xA, 0.0f);
            func_003559A0((s32) actor, PER_FRAME(M2C_FIELD(params, f32 *, 0x14)));
        }
        break;
    case 13:
        func_003558A8((s32) actor, 0x10, 1, 0xA, 0.0f);
        play_next((s32) actor, 0xE, 1, 0);
        break;
    case 14:
        func_003558A8((s32) actor, 0x11, 2, 0xA, 0.0f);
        break;
    case 6:
        func_003558A8((s32) actor, 4, 1, 0xA, 0.0f);
        func_003559A0((s32) actor, PER_FRAME(M2C_FIELD(params, f32 *, 0x14)));
        play_next((s32) actor, 3, 1, 0);
        break;
    case 9:
        func_003558A8((s32) actor, 0xA, 1, 0, 0.0f);
        play_next((s32) actor, 3, 1, 0);
        break;
    case 7:
        func_003558A8((s32) actor, 5, 1, 0, 0.0f);
        if (actor->unk7150 == 5) {
            s32 part = saru_part_find((s32) actor + 0x1D0, M2C_FIELD((void *)D_005272D0, s128 *, 0));
            if (part != 0) {
                way = M2C_FIELD(part, s128 *, 0x20);
                actor->unk150.v = vec_normalize(vec_with_y(way, 0.0f));
            }
        }
        break;
    case 17:
        func_003558A8((s32) actor, 0xD, 1, 0xA, 0.0f);
        play_next((s32) actor, 3, 1, 0);
        break;
    case 15:
        func_003558A8((s32) actor, 0x12, 1, 0, 0.0f);
        play_next((s32) actor, 0xE, 1, 0);
        break;
    case 8:
        func_003558A8((s32) actor, 0xC, 1, 0xA, 0.0f);
        play_next((s32) actor, 3, 1, 0);
        break;
    case 10:
        func_003558A8((s32) actor, 7, 1, 0xA, 0.0f);
        play_next((s32) actor, 0xB, 1, 0);
        break;
    case 11:
        func_003558A8((s32) actor, 8, 1, 0, 0.0f);
        play_next((s32) actor, 3, 1, 0xA);
        break;
    /* Three times the same: together they would give another order of comparisons. */
    case 2:
        func_003558A8((s32) actor, 0, 2, 0xA, 0.0f);
        break;
    case 3:
        func_003558A8((s32) actor, 0, 2, 0xA, 0.0f);
        break;
    case 23:
        func_003558A8((s32) actor, 0, 2, 0xA, 0.0f);
        break;
    case 12: {
        s32 part;

        func_003558A8((s32) actor, 9, 1, 1, 8.0f);
        play_next((s32) actor, 3, 1, 0);
        saru_play_sound((s32) actor, 0x24A8);
        part = saru_part_find((s32) actor + 0x1D0, M2C_FIELD((void *)D_005272E0, s128 *, 0));
        if (part != 0) {
            effect_make(M2C_FIELD((void *)D_005272F0, s128 *, 0), M2C_FIELD(part, s128 *, 0x30));
        }
        break;
    }
    case 16:
        func_003558A8((s32) actor, 0xB, 1, 5, 0.0f);
        play_next((s32) actor, 0xFF, 1, 0);
        break;
    case 255: {
        s32 part;

        func_00184750((s32) actor);
        func_00186108((s32) actor);
        func_00355950((s32) actor);
        script_set_global(D_003B20A0.stage_values, M2C_FIELD(work, s128 *, 0x10), M2C_FIELD((void *)D_00527300, s128 *, 0));
        target = func_001DA978(M2C_FIELD(work, s32 *, 0x88));
        M2C_FIELD(target, M2C_UNK (**)(void *, M2C_UNK, s128), 0x38)(target, 0x3F, (s128) 0);
        effect = M2C_FIELD(work, s32 *, 0x94);
        if (effect >= 0) {
            func_001C4CB8(effect);
            M2C_FIELD(work, s32 *, 0x94) = -1;
        }
        handle = M2C_FIELD(work, s32 *, 0x8C);
        if (handle != 0) {
            object_delete(handle);
            object_remove(M2C_FIELD(work, s32 *, 0x8C));
            M2C_FIELD(work, s32 *, 0x8C) = 0;
        }
        handle = M2C_FIELD(work, s32 *, 0x90);
        if (handle != 0) {
            object_delete(handle);
            object_remove(M2C_FIELD(work, s32 *, 0x90));
            M2C_FIELD(work, s32 *, 0x90) = 0;
        }
        camera_set_motion(-2, 3, 0, 0.0f);
        part = saru_part_find((s32) actor + 0x1D0, M2C_FIELD((void *)D_00527310, s128 *, 0));
        if (part != 0) {
            position = M2C_FIELD(part, s128 *, 0x30);
        } else {
            position = actor->unk140.v;
        }
        func_00355850(vec_add_to_y(position, 10.0f));
        func_00191DE0(M2C_FIELD((void *)D_00526EA0, s128 *, 0), vec_add_to_y(position, 5.0f), 4, 0);
        vibration_play(M2C_FIELD((void *)D_00527320, s128 *, 0), 0);
        break;
    }
    }
    actor->unk7150 = requested;
    actor->unk7164 = 0;
}

s128 saru_gai_proc(s32 id, s32 message) {
    SaruGai *actor = (SaruGai *) object_work(id, 0x7660);
    s32 state = (s32) actor + 0x7260;

    switch (message) {
    case 1:
        saru_gai_create((s32) actor, id);
        func_00185330((s32) actor);
        break;
    case 5:
        func_00185330((s32) actor);
        return 0;
    case 7:
        saru_gai_update((s32) actor);
        if (FIELD((s32) actor, 0x7150) == 0xFF) {
            return vec_with_word_x((s128) 0, 1);
        }
        break;
    case 8: {
        ScriptStack *stack = (void*) D_003B20A0.script;
        s32 kind = low_word(script_arg_of(stack, 0));
        s32 type = low_word(script_arg_of(stack, 2));
        s32 tick = player_attack_number();
        s32 settings = FIELD((s32) actor, 0x7210);
        s32 action, amount;

        if (FIELD((s32) actor, 0x7154) <= 0) return 0;
        action = FIELD((s32) actor, 0x7150);
        if (action == 0x10 || action == 0xFF || !action || action == 7 ||
            action == 8 || action == 2 || FIELD(state, 0x60) > 0) {
            if (type == 9) {
                shots_end(5);
                return vec_with_word_x((s128) 0, 1);
            }
            if (func_001851A8((s32) actor, tick) <= 0) return 0;
            sound_play(0x206);
            return vec_with_word_x((s128) 0, 1);
        }
        if (kind & 0x100) {
            s32 part = kind & 0xFF;

            if (part == 0) {
                s32 damage = func_001851A8((s32) actor, tick);

                if (damage <= 0) break;
                saru_play_sound((s32) actor, 0x24B9);
                if (func_00184810((s32) actor, damage) <= 0) {
                    func_00355A20((s32) actor, 0x10);
                } else {
                    if (FIELD((s32) actor, 0x7150) == 0xE) func_00355A20((s32) actor, 0xF);
                    else func_00355A20((s32) actor, 7);
                    FIELD(state, 0x60) = FRAMES_DOWN(FIELD(settings, 0x48));
                }
                func_00359570((s32) actor + 0xF40, 2);
                return vec_with_word_x((s128) 0, 2);
            }
            if (part == 1 && FIELD(state, 0x78) > 0) {
                s32 damage = func_001851A8((s32) actor, tick);

                if (damage > 0) {
                    if (FIELD(state, 0x7C) > 0) {
                        sound_play(0x206);
                        return vec_with_word_x((s128) 0, 1);
                    }
                    FIELD(state, 0x78) -= damage;
                    func_00359570((s32) actor + 0x1D30, 1);
                    saru_play_sound((s32) actor, 0x24A2);
                    func_00355A20((s32) actor, 0x11);
                    if (FIELD(state, 0x78) <= 0) func_00357688((s32) actor);
                    else FIELD(state, 0x7C) = FRAMES_DOWN(FIELD(settings, 0x48));
                    return vec_with_word_x((s128) 0, 2);
                }
                return vec_with_word_x((s128) 0, 0);
            }
            return 0;
        }
        amount = func_001851A8((s32) actor, tick);
        if (type == 9) {
            shots_end(5);
            return vec_with_word_x((s128) 0, 1);
        }
        if (amount > 0) {
            sound_play(0x206);
            return vec_with_word_x((s128) 0, 1);
        }
        if (amount < 0) {
            if (func_00184838((s32) actor, -amount)) func_001848A8((s32) actor, script_arg(4));
            return vec_with_word_x((s128) 0, 3);
        }
        return vec_with_word_x((s128) 0, 0);
    }
    case 11: {
        ScriptStack *stack = (void*) D_003B20A0.script;
        s32 kind = low_word(script_arg_of(stack, 0));
        s32 receiver = low_word(script_arg_of(stack, 1));
        s128 dir;
        s32 source;

        if (kind == 0x400 && receiver == player_first()) FIELD(state, 0x6C) = 1;
        if (kind != 0x200 || FIELD(state, 0x78) <= 0 || FIELD(state, 0x60)) return 0;
        dir = vec_normalize(vec_sub(M2C_MEMBER(receiver, s128 *, 0x10), actor->unk140.v));
        source = (s32) func_001DA978(FIELD((s32) actor, 0x7214));
        if (hit(receiver, 0, source, 0x16, 0x10005, actor->unk140.v, dir) == 3)
            saru_play_sound((s32) actor, 0x24A2);
        return 0;
    }
    case 4:
        func_001857E8((s32) actor, id);
        saru_gai_shadow((s32) actor);
        break;
    case 14:
        if (vec_equal(script_arg(0), D_00527510[0])) {
            s32 mat = (s32) saru_part_find((s32) actor + 0x1D0, D_00527520[0]);

            if (!mat) break;
            mat_copy((void *) low_word(script_arg(1)), (void *) mat);
            return 1;
        }
        break;
    case 59: {
        s32 action = FIELD((s32) actor, 0x7150);

        if (action == 3 || action == 4 || action == 0x17) {
            func_00355A20((s32) actor, 0x17);
            return 0;
        }
        return vec_with_word_x((s128) 0, 1);
    }
    case 60: {
        s32 mat = saru_part_find((s32) actor + 0x1D0, script_arg_of(D_003B2140[0], 0));

        return vec_with_word_x((s128) 0, mat);
    }
    case 62:
        if (FIELD((s32) actor, 0x7154) <= 0) break;
        func_00355A20((s32) actor, 0xC);
        FIELD(state, 0x74) = 0;
        break;
    case 63:
        FIELD(state, 0x74) = 2;
        break;
    }
    return 0;
}
