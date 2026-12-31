#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "messages.h"
#include "vu0.h"
#include "objects/saru_usi.h"
#include "game.h"
s32 func_00184810(s32, s32);
s32 func_00184838(s32, s32);
void func_001848A8(s32, s128);
s32 saru_part_find(s32, s128);
s32 func_001851A8(s32, s32);
void func_00185330(s32);
void func_001857E8(s32, s32);
void saru_play_sound(s32, s32);
s32 sound_play(s32);
s32 object_work(s32, s32);
s32 func_001DA978(s32);
s32 shots_end(s32);
s32 player_first(void);
s32 player_attack_number(void);
void func_00359570(s32, s32);
void func_00361E48(s32, s32);
void saru_usi_create(s32, s32);
void saru_usi_message6(s32);
void saru_usi_update(s32);
void saru_usi_shadow(s32);

#define FIELD(base, offset) M2C_MEMBER(base, s32 *, offset)

extern s128 D_00528490[];
extern s128 D_005284A0[];

s128 saru_usi_proc(s32 id, s32 message) {
    SaruUsi *actor = (SaruUsi *) object_work(id, 0x7660);
    switch (message) {
    case 1:
        saru_usi_create((s32) actor, id);
        return 0;
    case 5:
        if (D_003B20A0.pause & 4) return 0;
        if (FIELD((s32) actor, 0x7150) == 0xFF) return 1;
        func_00185330((s32) actor);
        return 0;
    case 7:
        saru_usi_update((s32) actor);
        return 0;
    case 6:
        saru_usi_message6((s32) actor);
        return 0;
    case 11: {
        s32 state = (s32) actor + 0x7260;
        s32 mode = FIELD(state, 0x14);
        ScriptStack *stack = (void*) D_003B20A0.script;
        s128 raw = script_arg_of(stack, 0);
        s32 receiver = low_word(script_arg_of(stack, 1));
        s32 kind = low_word(raw);
        if (mode) {
            f32 scale = 0.5f;
            if (mode != 1) scale = 1.0f;
            if (kind & 0x200) {
                s32 source = func_001DA978(FIELD((s32) actor, 0x7214));
                s128 vec = vec_with_y(actor->unk150.v, 0.5f);
                s32 effect = (s32)(scale * 10.0f) | 0x10000;
                s128 dir = vec_scale(vec, 5.0f);
                send_message_8(receiver, 0, source, 0x16, effect, actor->unk140.v, dir);
                FIELD(state, 0x74) = 1;
            }
        }
        if (receiver != player_first()) return 0;
        if (kind == 0x400) {
            if (!FIELD((s32) actor, 0x7150)) func_00361E48((s32) actor, 4);
            return 0;
        }
        if (kind != 0x401) break;
        FIELD(state, 0x18) = 1;
        break;
    }
    case 8: {
        s32 state = (s32) actor + 0x7260;
        ScriptStack *stack = (void*) D_003B20A0.script;
        s128 raw = script_arg_of(stack, 0);
        s32 type = low_word(script_arg_of(stack, 2));
        s32 kind = low_word(raw);
        s32 tick = player_attack_number();
        s32 action = FIELD((s32) actor, 0x7150);
        s32 amount;

        if (action == 0xFF || action == 0x17 || action == 0x16 || FIELD(state, 0x70) > 0 || !FIELD(state, 0x78)) {
            if (type == 9) {
                shots_end(5);
                return vec_with_word_x((s128) 0, 1);
            }
            if (func_001851A8((s32) actor, tick) <= 0) return 0;
            sound_play(0x206);
            return vec_with_word_x((s128) 0, 1);
        }
        if (kind & 0x100) {
            s32 damage = func_001851A8((s32) actor, tick);
            s32 settings;

            if (damage <= 0) break;
            settings = FIELD((s32) actor, 0x7210);
            saru_play_sound((s32) actor, 0x24B9);
            if (func_00184810((s32) actor, damage) <= 0) {
                func_00361E48((s32) actor, 0x17);
            } else {
                func_00361E48((s32) actor, 0x16);
                FIELD(state, 0x70) = FIELD(settings, 0x50);
            }
            func_00359570((s32) actor + 0xF40, 1);
            return vec_with_word_x((s128) 0, 2);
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
        if (low_word(script_arg(2)) == 5) return vec_with_word_x((s128) 0, 2);
        break;
    }
    case 4:
        saru_usi_shadow((s32) actor);
        func_001857E8((s32) actor, id);
        return 0;
    case 14: {
        /* matching device: the stack and the two addresses in fixed registers */
        register ScriptStack *stack __asm__("$5") = D_003B2140[0];
        s32 index = stack->saved[stack->depth - 1];
        s128 key = D_00528490[0];
        register s128 *first __asm__("$3") = &stack->stack[index];
        if (vec_equal(*first, key)) {
            s32 next = index + 1;
            register s128 *second __asm__("$2") = &stack->stack[next];
            s128 out = *second;
            s32 mat = saru_part_find((s32) actor + 0x1D0, D_005284A0[0]);
            mat_copy((void *)low_word(out), (void *)mat);
            return 1;
        }
        break;
    }
    }
    return 0;
}
