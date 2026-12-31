#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "script_stack.h"
#include "vu0.h"
#include "objects/saru_robo.h"
#include "game.h"
s32 func_00184838(s32, s32);
void func_001848A8(s32, s128);
s32 saru_part_find(s32, s128);
s32 func_001851A8(s32, s32);
void func_00185330(s32);
void func_001857E8(s32, s32);
void saru_play_sound(s32, s32);
void sound_play(s32);
s32 object_work(s32, s32);
s32 shots_end(s32);
s32 player_first(void);
s32 player_attack_number(void);
s32 player_vehicle(void);
void func_0035AC50(s32, s32);
void saru_robo_create(s32, s32);
void saru_robo_update(s32);
void saru_robo_message6(s32);
void saru_robo_shadow(s32);

extern M2C_UNK D_00527CC0[];
extern M2C_UNK D_00527CD0[];

s128 saru_robo_proc(s32 arg0, s32 arg1) {
    s128 delta;
    s32 matrix;
    s128 direction;
    s32 action;
    s32 source;
    SaruRobo *actor;
    s32 kind;
    s32 sender;
    s32 temp_v0;
    void *data;

    actor = (SaruRobo *) object_work(arg0, 0x7660);
    switch (arg1) {
    case 0x1:
        saru_robo_create((s32) actor, arg0);
        return 0;
    case 0x5:
        if (actor->unk7150 == 0xFF) return 1;
        func_00185330((s32) actor);
        return 0;
    case 0x7:
        saru_robo_update((s32) actor);
        return 0;
    case 0x6:
        saru_robo_message6((s32) actor);
        return 0;
    case 0x8: {
        s32 state = (s32) actor + 0x7260;
        if (actor->unk7154 > 0) {
            if (M2C_FIELD(state, s32 *, 0x60) == 0) {
                ScriptStack *stack = (void*) D_003B20A0.script;
                sender = low_word(script_arg_of(stack, 1));
                kind = low_word(script_arg_of(stack, 2));
                action = func_001851A8((s32) actor, player_attack_number());
                if (kind == 9) {
                    shots_end(5);
                    return vec_with_word_x((s128) 0, 1);
                }
                if ((action > 0) && (kind == 0xB)) {
                    temp_v0 = actor->unk7154 - 0x14E;
                    actor->unk7154 = temp_v0;
                    if (temp_v0 > 0) {
                        func_0035AC50((s32) actor, 3);
                    } else {
                        func_0035AC50((s32) actor, 8);
                    }
                    saru_play_sound((s32) actor, 0x281);
                    return vec_with_word_x((s128) 0, 2);
                }
                if ((kind == 1) && (sender != player_first())) {
                    delta = vec_sub(actor->unk140.v, script_arg(4));
                    direction = vec_normalize(vec_with_y(delta, 0.0f));
                    actor->unk150.v = vec_sub((s128) 0, direction);
                    actor->unk170.v = vec_scale(vec_normalize(direction), 1.8f);
                    func_0035AC50((s32) actor, 0xE);
                    return vec_with_word_x((s128) 0, 1);
                }
                if (action < 0) {
                    if (func_00184838((s32) actor, -action) != 0) {
                        func_001848A8((s32) actor, script_arg(4));
                    }
                    return vec_with_word_x((s128) 0, 3);
                }
                if (!action) return 0;
                sound_play(0x206);
                return vec_with_word_x((s128) 0, 1);
            }
        }

        return vec_with_word_x((s128) 0, 0);
    }
    case 0xB: {
        data = (void *)((s32) actor + 0x7260);
        {
            ScriptStack *script = D_003B2140[0];
            source = low_word(script_arg_of(script, 1));
            if (low_word(script_arg_of(script, 0)) != 0x400) break;
        }
        if (source == player_first()) {
            M2C_FIELD(data, s32 *, 0x5C) = 1;
            break;
        }
        if (source != player_vehicle()) return 0;
        M2C_FIELD(data, s32 *, 0x5C) = 2;
        break;
    }
    case 0x4: {
        func_001857E8((s32) actor, arg0);
        saru_robo_shadow((s32) actor);
        break;
    }
    case 0xE:
        if (vec_equal(script_arg(0), M2C_FIELD((void *)D_00527CC0, s128 *, 0))) {
            matrix = saru_part_find((s32) actor + 0x1D0, M2C_FIELD((void *)D_00527CD0, s128 *, 0));
            if (!matrix) break;
            mat_copy((void *)low_word(script_arg(1)), (void *)matrix);
            return 1;
        }
        break;
    case 0x2:
    case 0x3:
    case 0x9:
    case 0xA:
    case 0xC:
    case 0xD:
    case 0xF ... 0x38:
        break;
    }
    return 0;
}
