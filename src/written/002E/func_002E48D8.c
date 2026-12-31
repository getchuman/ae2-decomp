#include "common.h"
#include "futsaru_records.h"

/* The names are guesses. */
typedef struct {
    u8 unk0[8];
    f32 slow, fast;
} Speeds;
typedef struct {
    Speeds *speeds;
    u8 unk4[0x10];
    f32 angle;
    u8 unk18[0x1C];
    s32 flags;
    u8 unk38[0xC];
    s32 id;
} Player;
typedef struct {
    u8 unk0[0x88];
    s32 flags;
} Body;
typedef struct {
    u8 unk0[0x84];
    Body *body;
    u8 unk88[0x12C];
    union {
        f32 f;
        s32 i;
    } height;
} Ball;
typedef struct {
    u8 unk0[0xD8];
    s32 buttons;
    u8 unkDC[0x5C];
    f32 speed;
} Input;
typedef struct {
    s32 held;
    s32 unk4[0x23];
} Pad;
typedef struct {
    u8 unk0[8];
    s32 moves, unkC, flags;
    u8 unk14[0x10];
    f32 time;
    s32 unk28;
    f32 end;
} Motion;
typedef struct {
    u8 unk0[0x28];
    s32 player;
    u8 unk2C[8];
    s32 step;
} State;
typedef struct {
    s32 kind;
    u8 unk4[AFTER_RECORD(0x1578C)];
} Side;
typedef struct {
    u8 unk0[0xC0];
    s32 unkC0;
    u8 unkC4[AFTER_RECORD(0x151BC)];
    Side sides[2];
} Match;

void func_002EA278(Player *, State *);
void func_002EA358(Input *);
void func_002EA360(Player *, Input *);
void func_002EA3B0(Input *);
void func_002F9FF0(s32);
f32 func_0031B9D8(s32, s32);
s32 func_0031EE88(void);
f32 angle_wrap_turn(f32);
extern Pad D_003E01C0[];
extern Ball *D_004D9EC8[];
extern Match *D_00535A80;

/* Hits the ball: picks the move by the height and the direction of the ball, then reads the pad for the pass. */
s32 func_002E48D8(Player *player, Input *input, Motion *motion, State *state) {
    if (D_00535A80->unkC0 != 0 || func_0031EE88() != 0) {
        func_002EA278(player, state);
        return 0;
    }
    switch (state->step) {
    case 0: {
        f32 angle = angle_wrap_turn(player->angle - func_0031B9D8(0, player->id));
        s32 move;

        if (D_004D9EC8[0]->height.f < 6.9999996f) {
            if (angle < 0.392699063f || angle > 5.890486f) {
                move = 0x40000000;
            } else if (angle > 3.14159253f) {
                move = 0x8000000;
            } else {
                move = 0x4000000;
            }
            motion->moves |= move;
        } else {
            if (angle < 0.392699063f || angle > 5.890486f) {
                D_004D9EC8[0]->body->flags |= 0x10;
                move = 0x80000000;
            } else if (angle > 3.14159253f) {
                move = 0x20000000;
            } else {
                move = 0x10000000;
            }
            motion->moves |= move;
        }
        motion->flags |= 8;
        /* The game does the same in both cases. */
        if (D_004D9EC8[0]->height.f < 6.9999996f) {
            func_002F9FF0(0);
        } else {
            func_002F9FF0(0);
        }
        func_002EA358(input);
        player->flags &= ~0x60000;
        state->step = 1;
    }
    /* fall through */
    case 1: {
        u32 id = state->player - 1;

        if (id < 2) {
            s32 index = id;
            s32 held = D_003E01C0[index].held;

            if (held & 0x1000) {
                input->buttons |= 0x200000;
            } else if (held & 0x4000) {
                input->buttons |= 0x400000;
            } else if (held & 0x8000) {
                input->buttons |= 0x800000;
            } else if (held & 0x2000) {
                input->buttons |= 0x1000000;
            }
            if (input->buttons & 0x1E00000) {
                if (D_003E01C0[id].held & 0x400) {
                    Body *body = D_004D9EC8[0]->body;

                    input->speed = player->speeds->fast;
                    body->flags |= 0x40;
                } else {
                    input->speed = player->speeds->slow;
                }
                input->buttons |= 4;
            }
            if (D_00535A80->sides[index].kind == 1) {
                input->buttons |= 8;
            }
        }
        if (motion->time == motion->end) {
            player->flags &= ~0x20000000;
            player->flags &= ~0xC;
            motion->flags &= ~8;
            func_002EA278(player, state);
        }
        func_002EA360(player, input);
        func_002EA3B0(input);
    }
    }
    return 0;
}
