#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "script_stack.h"
#include "vu0.h"
#include "objects/saru_cannon.h"
#include "game.h"
#include "version.h"

s32 func_00184810(s32, s32);
s32 func_00184838(s32, s32);
void func_001848A8(s32, s128);
s32 saru_part_find(s32, s128);
s32 func_001851A8(s32, s32);
s32 saru_cannon_damage_amount(s32, s32);
void func_00185330(s32);
void func_001857E8(s32, s32);
void func_00186158(s32, s32);
s32 sound_play(s32);
s32 object_work(s32, s32);
void object_delete(s32);
void object_remove(s32);
void effect_end(s32);
void effect_make_on(s128, s32, f32);
s32 player_attack_number(void);
void func_00353BB0(s32, s32, s32);
void saru_cannon_message56(s32);
void func_00354048(s32, s32);
void saru_cannon_create(s32, s32);
void saru_cannon_update(s32);
void func_00359510(s32, s128, f32, f32);
void func_00359570(s32, s32);
extern s128 D_00526D70[];
extern s128 D_00526D80[];
extern s128 D_00526D90[];

#define FIELD(base, offset) M2C_MEMBER(base, s32 *, offset)

s128 saru_cannon_proc(s32 id, s32 message) {
    SaruCannon *actor = (SaruCannon *) object_work(id, 0x7660);
    switch (message) {
    case 1:
        saru_cannon_create((s32) actor, id);
        func_00185330((s32) actor);
        break;
    case 5:
        if (FIELD((s32) actor, 0x7150) == 0xFF) return 1;
        func_00185330((s32) actor);
        break;
    case 7:
        saru_cannon_update((s32) actor);
        return 0;
    case 8: {
        s32 state = (s32) actor + 0x7260;
        s32 tick = player_attack_number();
        s32 action = FIELD((s32) actor, 0x7150);
        void *settings = M2C_MEMBER((s32) actor, void **, 0x7210);
        ScriptStack *stack = (void*) D_003B20A0.script;
        s128 raw = script_arg_of(stack, 0);
        s32 type = low_word(script_arg_of(stack, 2));
        s32 kind = low_word(raw);
        s32 amount;
        if (!action || action == 0xFF) break;
        switch (kind & 0xFF) {
        case 0:
            if (!action) break;
            amount = func_001851A8((s32) actor, tick);
            if (amount > 0) {
                if (FIELD(state, 0x30) > 0 || !FIELD(state, 0x3C)) return vec_with_word_x((s128) 0, 1);
                sound_play(0x2468);
                if (func_00184810((s32) actor, amount) <= 0) {
                    func_00354048((s32) actor, 0xFF);
                } else {
                    func_00359510((s32) actor + 0xEC0, vec_with_z((s128) 0, 1.0f), -0.1f, 0.03f);
                    func_00359570((s32) actor + 0xF40, 1);
                    FIELD(state, 0x30) = FRAMES_DOWN(FIELD(settings, 0x5C));
                }
                return vec_with_word_x((s128) 0, 2);
            }
            if (amount >= 0) return 0;
            if (func_00184838((s32) actor, -amount)) func_001848A8((s32) actor, script_arg(4));
            return vec_with_word_x((s128) 0, 3);
        case 2: {
            s32 amount = saru_cannon_damage_amount((s32) actor, tick);
            if (!amount) return 0;
            if (FIELD(state, 0x34) > 0 || !FIELD(state, 0x3C)) return vec_with_word_x((s128) 0, 1);
            if ((FIELD((s32) actor, 0x1DCC) -= amount) <= 0) {
                func_00353BB0((s32) actor, (s32) actor + 0x1DB0, 0xFF);
                if (FIELD(state, 0x54)) {
                    object_delete(FIELD(state, 0x54));
                    object_remove(FIELD(state, 0x54));
                    FIELD(state, 0x54) = 0;
                }
            } else {
                func_00359570((s32) actor + 0x2B20, 1);
                FIELD(state, 0x34) = FRAMES_DOWN(FIELD(settings, 0x5C));
            }
            return vec_with_word_x((s128) 0, 2);
        }
        case 3: {
            s32 amount = saru_cannon_damage_amount((s32) actor, tick);
            if (!amount) return 0;
            if (FIELD(state, 0x38) > 0 || !FIELD(state, 0x3C)) return vec_with_word_x((s128) 0, 1);
            if ((FIELD((s32) actor, 0x2BBC) -= amount) <= 0) {
                func_00353BB0((s32) actor, (s32) actor + 0x2BA0, 0xFF);
                if (FIELD(state, 0x58)) {
                    object_delete(FIELD(state, 0x58));
                    object_remove(FIELD(state, 0x58));
                    FIELD(state, 0x58) = 0;
                }
            } else {
                func_00359570((s32) actor + 0x3910, 1);
                FIELD(state, 0x38) = FRAMES_DOWN(FIELD(settings, 0x5C));
            }
            return vec_with_word_x((s128) 0, 2);
        }
        case 4:
            if (type != 8) return 0;
            if (!FIELD(state, 0x40)) FIELD(state, 0x40) = 1;
            if (FIELD((s32) actor, 0x7178)) {
                effect_end(FIELD((s32) actor, 0x7178));
                FIELD((s32) actor, 0x7178) = 0;
                effect_make_on(D_00526D70[0], saru_part_find((s32) actor + 0x1D0, D_00526D80[0]), 1.0f);
                func_00186158((s32) actor, 0);
            }
            return vec_with_word_x((s128) 0, 3);
        }
        break;
    }

    case 4:
        func_001857E8((s32) actor, id);
        return 0;
    case 55:
        func_00354048((s32) actor, 1);
        return 0;
    case 56:
        saru_cannon_message56((s32) actor);
        return 0;
    case 14: {
        s32 mat = saru_part_find((s32) actor + 0x1D0, D_00526D90[0]);
        if (mat) {
            mat_copy((void *)low_word(script_arg_of(D_003B2140[0], 1)), (void *)mat);
        } else {
            mat_identity((void *)low_word(script_arg_of(D_003B2140[0], 1)));
        }
        return 1;
    }
    }
    return 0;
}
