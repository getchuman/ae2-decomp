#include "common.h"

/* The names are guesses. */
typedef struct {
    u8 unk0[8];
    f32 slow, fast;
} Speeds;
typedef struct {
    Speeds *speeds;
    s32 unk4, unk8;
    u8 unkC[0x28];
    s32 flags;
    u8 unk38[0xC];
    s32 id;
} Player;
typedef struct {
    u8 unk0[0x88];
    s32 flags;
} Body;
typedef struct {
    u8 unk0[0x40];
    s32 kind, id;
} Place;
typedef struct {
    u8 unk0[0x80];
    Place place;
} Man;
typedef struct {
    u8 unk0[0x84];
    Body *body;
} Ball;
typedef struct {
    u8 unk0[0xD8];
    s32 buttons;
    u8 unkDC[0x58];
    f32 angle, speed;
} Input;
typedef struct {
    s32 unk0[0x24];
} Pad;
typedef struct {
    s32 kind;
    s32 unk4[15];
} Pass;
typedef struct {
    u8 unk0[0x372C];
    Pass passes[2];
} Match;
typedef struct {
    u8 unk0[0xE0];
    s32 unkE0;
} Rules;

f32 func_0031B9D8(s32, s32);
s32 func_0032CEE8(s32, s32, s32, s32, s32, s32);
f32 angle_wrap_turn(f32);
extern Pad D_003E01C0[];
/* The ball, then the men of both teams */
extern void *D_004D9EC8[];
extern Rules *D_00535A80;
extern Match *D_00535C38;

/* Looks for the nearest man of the team in front of the player and presses the button that passes to him. Returns whether there is one. */
s32 func_002E9F38(s32 team, Player *player, s32 unused, Input *input) {
    f32 angle = input->angle;

    if (player->flags & 1) {
        if (D_00535A80->unkE0 == 0) {
            s32 first, i, nearest, best, end;

            nearest = 1000000;
            best = -1;
            first = team * 5 + 1;
            end = team * 5 + 6;
            for (i = first; i < end; i++) {
                Place *place = &((Man *) D_004D9EC8[i])->place;

                if (i != player->id && place->kind != 5) {
                    f32 turn = angle_wrap_turn(angle - func_0031B9D8(place->id, player->id));

                    if (turn > 5.890486f || turn <= 0.392699063f) {
                        s32 distance = func_0032CEE8(player->id, place->id, 0, player->unk8, 0, 0);

                        if (distance < nearest) {
                            nearest = distance;
                            best = i;
                        }
                    }
                }
            }
            if (nearest != 1000000) {
                s32 kind = ((Man *) D_004D9EC8[best])->place.kind;

                if (kind == 1) {
                    input->buttons |= 0x200000;
                } else if (kind == 3) {
                    input->buttons |= 0x400000;
                } else if (kind == 2) {
                    input->buttons |= 0x800000;
                } else if (kind == 4) {
                    input->buttons |= 0x1000000;
                }
                if (input->buttons & 0x1E00000) {
                    if (D_003E01C0[team].unk0[0] & 0x400) {
                        Body *body = ((Ball *) D_004D9EC8[0])->body;

                        input->speed = player->speeds->fast;
                        body->flags |= 0x40;
                    } else {
                        input->speed = player->speeds->slow;
                    }
                    D_00535C38->passes[team].kind = ((Man *) D_004D9EC8[best])->place.kind;
                    input->angle = angle;
                }
                return 1;
            }
        }
    }
    return 0;
}
