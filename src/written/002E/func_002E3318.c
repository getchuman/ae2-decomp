#include "common.h"
#include "mmi.h"
#include "script_stack.h"
#include "vu0.h"
#include "game.h"

/* The names are guesses. */
typedef struct {
    u8 unk0[0x3C];
    f32 power;
} Skill;
typedef struct {
    Skill *skill;
    s32 unk4, id;
    u8 unkC[0x28];
    s32 flags, held;
    u8 unk3C[0x1C];
    f32 speed;
    u8 unk5C[0x24];
    s32 stopped;
} Player;
typedef struct {
    u8 unk0[0x88];
    s32 flags;
} Body;
typedef struct {
    u8 unk0[0x84];
    Body *body;
} Ball;
typedef struct {
    u8 unk0[0x70];
    s128 step;
    VecUnion pos;
    u8 unk90[0x20];
    s128 ahead;
    f32 length;
    u8 unkC4[8];
    f32 time;
    u8 unkD0[8];
    s32 buttons;
} Input;
typedef struct {
    u8 unk0[8];
    s32 moves, unkC, flags, unk14, unk18;
    u8 unk1C[8];
    f32 time;
    s32 unk28;
    f32 end;
} Motion;
typedef struct {
    u8 unk0[0x30];
    s32 count, step;
} State;
typedef struct {
    u8 unk0[0xC0];
    s32 unkC0;
} Match;
typedef struct {
    s32 unk0;
    s32 unk4[0x23];
} Pad;

s128 sound_play(s32);
s32 effect_make(s128, s128);
s32 effect_make_turned(s128, s128, s128, f32);
void func_002EA278(Player *, State *);
void func_002EA358(Input *);
void func_002EA360(Player *, Input *);
void func_002EA3B0(Input *);
s32 func_002F9B38(s32);
void func_002F9FF0(s32);
void func_00318388(s32);
f32 func_00318890(Player *, s32);
s32 func_0031EE88(void);
extern Pad D_003E023C[];
extern Ball *D_004D9EC8[];
extern s128 D_00521680[], D_00521690[], D_005216A0[];
extern Match *D_00535A80;

/* Lets a player slide over the ground until the speed is gone, then wait and get up. */
s32 func_002E3318(Player *player, Input *input, Motion *motion, State *state) {
    s32 pad = -1;
    f32 speed = 0.0f;

    if (func_002F9B38(player->id) == 0) {
        pad = player->id;
    }
    if (D_00535A80->unkC0 != 0 || func_0031EE88() != 0) {
        func_002EA278(player, state);
        return 0;
    }
    switch (state->step) {
    case 0: {
        Body *body;

        motion->moves |= 2;
        motion->flags |= 2;
        body = D_004D9EC8[0]->body;
        player->flags &= 0x89C1E08C;
        input->buttons &= ~0xE;
        body->flags &= ~4;
        func_00318388(10);
        sound_play(0x1050);
        sound_play(0x1048);
        sound_play(0x172);
        func_002F9FF0(2);
        func_002EA358(input);
        player->stopped = 0;
        *(s32 *) &input->time = 0; /* A whole number: as 0.0f it would come from the register of speed */
        state->step = 1;
    }
    /* fall through */
    case 1:
        func_002EA360(player, input);
        func_002EA3B0(input);
        if (player->held & 0x400) {
            player->stopped = 1;
        }
        if (player->stopped == 0 && player->speed != 0.0f) {
            speed = player->speed - input->time * 0.13f * 0.5f;
            if (speed > 0.0f) {
                s128 step = vec_mul(input->ahead, vec_set(speed, 0.0f, speed, 1.0f));

                input->step = vec_add(input->step, step);
                if (input->pos.f[1] <= 0.0f && !(D_003B20A0.frame & 1)) {
                    if (random_below(2) != 0) {
                        effect_make(D_00521680[0], input->pos.v);
                    }
                    effect_make_turned(D_00521690[0], input->pos.v, (s128) 0, 0.6f);
                    effect_make(D_005216A0[0], input->pos.v);
                }
            } else {
                player->speed = 0.0f;
            }
        }
        input->length = vec_x(vec_length(input->step));
        player->flags |= 0xC;
        input->time += 1.0f;
        if (motion->unk18 == 1 && motion->time == motion->end && speed <= 0.0f) {
            f32 factor = func_00318890(player, 7);

            if ((s32) (player->skill->power * (2.0f - factor) * 5.0f) < state->count) {
                motion->moves &= ~2;
                state->step = 2;
            }
            if (pad != -1 && D_003E023C[pad].unk0 != 0) {
                state->count += 5;
            }
            state->count++;
        }
        break;
    case 2:
        func_002EA360(player, input);
        func_002EA3B0(input);
        if (motion->unk18 == 0) {
            motion->flags &= ~2;
            player->flags &= ~0xC;
            player->flags &= ~0x8000;
            func_002EA278(player, state);
        }
        break;
    }
    return 0;
}
