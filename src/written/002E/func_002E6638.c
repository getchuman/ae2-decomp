#include "common.h"
#include "mmi.h"
#include "float_minmax.h"
#include "vu0.h"

/* The names are guesses. */
typedef struct {
    u8 unk0[0x38];
    f32 chance;
} Skill;
typedef struct {
    Skill *skill;
    u8 unk4[0x30];
    s32 flags, unk38;
    u8 unk3C[4];
    s32 kind, id;
} Player;
typedef struct {
    u8 unk0[0x80];
    s128 from;
    u8 unk90[0x10];
    VecUnion to;
} Path;
typedef struct {
    u8 unk0[0x74];
    s32 owner;
} Body;
typedef struct {
    u8 unk0[0x84];
    Body *body;
    u8 unk88[0x24];
    f32 size;
    u8 unkB0[0xF0];
    VecUnion pos;
    u8 unk1B0[0x30];
    f32 unk1E0;
} Ball;
typedef struct {
    u8 unk0[0x34];
    s32 unk34;
} Match;

s32 func_002E6580(Player *);
extern Ball *D_004D9EC8[];
extern Match *D_00535C38;

/* Lets a player decide how to go for the ball: by the height of the ball and the way it flies. */
void func_002E6638(Player *player, Path *path) {
    if (player->kind == 5 && func_002E6580(player) != 0 && !(player->flags & 0x20268F61) && (player->unk38 & 0x18000)
            && D_00535C38->unk34 < 0 && D_004D9EC8[0]->body->owner != player->id) {
        f32 distance = vec_x(vec_distance(path->to.v, path->from));
        f32 height = path->to.f[1];
        f32 y = D_004D9EC8[0]->pos.f[1];
        f32 size = D_004D9EC8[0]->size;
        f32 above = float_abs(height - y - size);

        if (height > 25.0f) {
            return;
        }
        if (y < size + 0.99999995f) {
            return;
        }
        if (distance > 50.0f) {
            return;
        }
        if (vec_x(vec_distance(D_004D9EC8[0]->pos.v, path->from)) > 50.0f) {
            return;
        }
        if (D_004D9EC8[0]->unk1E0 < 1.0f) {
            return;
        }
        if (float_abs(vec_x(vec_dot(vec_normalize(vec_sub(path->to.v, path->from)), vec_axis_y()))) > 0.9f) {
            if (above > 5.9999996f) {
                player->flags |= 0x800;
            } else {
                player->flags |= 0x400;
            }
        } else if (above > 5.9999996f) {
            player->flags |= 0x400;
        } else if (distance < 7.9999996f) {
            /* Near enough, no change */
        } else if (distance < 10.9999991f) {
            player->flags |= 0x200;
        } else {
            player->flags |= 0x400;
        }
        if (player->flags & 0x400) {
            f32 roll = random_unit();
            f32 chance = player->skill->chance;

            if (chance >= 0.6f) {
                if (roll > chance) {
                    player->flags &= ~0x400;
                }
            } else {
                if (roll > chance * 0.5f) {
                    player->flags &= ~0x400;
                }
            }
        }
    }
}
