#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "messages.h"
#include "vu0.h"
#include "game.h"
#include "version.h"
s32 func_001842F0(s128);
s32 func_00184838(s32, s32);
void func_001848A8(s32, s128);
s32 func_001851A8(s32, s32);
void func_00185330(s32);
void func_001857E8(s32, s32);
void sound_play(s32);
s32 object_work(s32, s32);
s32 func_001DA978(s32);
s32 player_first(void);
s32 player_attack_number(void);
void func_00358280(s32, s32);
void saru_gaihd_create(s32, s32);
void saru_gaihd_update(s32);
void func_00359570(s32, s32);

/* A type of its own for the number of the object, as in saru_gaihd_run_state. The name is a guess. */
typedef enum { E32_LOW = -0x7FFFFFFF, E32_HIGH = 0x7FFFFFFF } E32;

s128 saru_gaihd_proc(s32 arg0, s32 arg1) {
    s32 actor = object_work(arg0, 0x7660);
    void *state = (void *) (actor + 0x7260);

    switch (arg1) {
    case 1:
        saru_gaihd_create(actor, arg0);
        return 0;
    case 5:
        M2C_MEMBER(state, s32 *, 0x68) = 0;
        func_00185330(actor);
        return 0;
    case 7:
        saru_gaihd_update(actor);
        return 0;
    case 8: {
        s32 action = M2C_MEMBER(actor, s32 *, 0x7150);
        s32 effect, damage;
        void *settings;

        if (action && M2C_MEMBER(actor, s32 *, 0x7154) > 0) {
            if (action == 0x17) break;
            effect = player_attack_number();
            settings = M2C_MEMBER(actor, void **, 0x7210);
            if (!(low_word(script_arg(0)) & 0x100)) break;
            damage = func_001851A8(actor, effect);
            if (damage > 0) {
                s128 unit;

                if (M2C_MEMBER(state, s32 *, 0x64) > 0) {
                    sound_play(0x206);
                    return vec_with_word_x((s128) 0, 1);
                }
                M2C_MEMBER(actor, s32 *, 0x7154) -= damage;
                unit = vec_normalize(vec_with_y(script_arg(5), 0.0f));
                if (0.9f < vec_x(vec_length(unit))) {
                    M2C_MEMBER(actor, VecUnion *, 0x150).v = unit;
                }
                M2C_MEMBER(state, f32 *, 0x60) += 4.0f;
                if (M2C_MEMBER(actor, s32 *, 0x7154) > 0) {
                    func_00359570(actor + 0xF40, 2);
                    func_00358280(actor, 0x16);
                    M2C_MEMBER(state, s32 *, 0x64) = FRAMES_DOWN(M2C_MEMBER(settings, s32 *, 0x48));
                } else {
                    func_00358280(actor, 0xFF);
                }
                return 2;
            }
            if (damage < 0) {
                if (func_00184838(actor, -damage)) func_001848A8(actor, script_arg(4));
                return vec_with_word_x((s128) 0, 3);
            }
            return 0;
        }
        return 0;
    }
    case 11:
        if (M2C_MEMBER(actor, s32 *, 0x7150) == 0x14 || M2C_MEMBER(state, s32 *, 0x68)) {
            ScriptStack *stack = (void*) D_003B20A0.script;
            s32 receiver = low_word(script_arg_of(stack, 1));
            s32 hits = low_word(script_arg_of(stack, 0)) & 0x200;
            s128 position = M2C_MEMBER(player_first(), s128 *, 0x10);

            if (hits) {
                s32 source = func_001DA978(M2C_MEMBER(actor, s32 *, 0x7214));
                s128 direction = vec_normalize(vec_sub(position, M2C_MEMBER(actor, s128 *, 0x140)));

                send_message_8(receiver, 0, source, 0x16, 0x10005, M2C_MEMBER(actor, s128 *, 0x140), direction);
            }
        }
        break;
    case 4:
        func_001857E8(actor, arg0);
        return 0;
    case 0x37: {
        ScriptStack *stack = D_003B2140[0];
        s32 kind = low_word(script_arg_of(stack, 0));
        s32 room = low_word(script_arg_of(stack, 1));
        s128 name = script_arg_of(stack, 2);

        M2C_MEMBER(state, E32 *, 0x50) = kind;
        M2C_MEMBER(state, s32 *, 0x54) = room;
        M2C_MEMBER(state, s128 *, 0x40) = name;
        M2C_MEMBER(actor, s32 *, 0x721C) = room;
        M2C_MEMBER(actor, s32 *, 0x7210) = func_001842F0(name);
        break;
    }
    case 0x38:
        if (M2C_MEMBER(actor, s32 *, 0x7150) < 0x14) {
            void *from = (void *) low_word(script_arg_of(D_003B2140[0], 0));
            void *track = (void *) low_word(script_arg_of(D_003B2140[0], 1));

            M2C_MEMBER(actor, VecUnion *, 0x140).v = M2C_MEMBER(from, s128 *, 0x140);
            M2C_MEMBER(actor, VecUnion *, 0x150).v = M2C_MEMBER(from, s128 *, 0x150);
            M2C_MEMBER(actor, s32 *, 0x1F4) = M2C_MEMBER(track, s32 *, 0x24);
            M2C_MEMBER(actor, f32 *, 0x200) = M2C_MEMBER(track, f32 *, 0x30);
            M2C_MEMBER(actor, s32 *, 0x204) = M2C_MEMBER(track, s32 *, 0x34);
            M2C_MEMBER(actor, f32 *, 0x208) = M2C_MEMBER(track, f32 *, 0x38);
            M2C_MEMBER(actor, f32 *, 0x20C) = M2C_MEMBER(track, f32 *, 0x3C);
            M2C_MEMBER(actor, f32 *, 0x210) = M2C_MEMBER(track, f32 *, 0x40);
            break;
        }
        return 0;
    case 0x39:
        {
            f32 scale = low_float(script_arg_of(D_003B2140[0], 0));

            M2C_MEMBER(actor, VecUnion *, 0x160).w[3] = 0;
            M2C_MEMBER(actor, VecUnion *, 0x160).f[0] = scale;
            M2C_MEMBER(actor, VecUnion *, 0x160).f[1] = scale;
            M2C_MEMBER(actor, VecUnion *, 0x160).f[2] = scale;
        }
        break;
    case 0x3A:
        M2C_MEMBER(actor, VecUnion *, 0x140).v = script_arg(0);
        M2C_MEMBER(actor, VecUnion *, 0x150).v = script_arg(1);
        func_00358280(actor, 0x14);
        return 0;
    case 0x3F:
        func_00358280(actor, 0xFF);
        return 0;
    case 0x3D:
        M2C_MEMBER(state, s32 *, 0x68) = 1;
        break;
    }
    return 0;
}
