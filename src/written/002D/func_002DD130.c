#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "float_minmax.h"

/* The names are guesses. */
typedef struct {
    s32 unk0[9];
    s32 level;
} Stats;
typedef struct {
    Stats *stats;
    s32 unk4;
    s32 side;
    s32 unkC, unk10;
    f32 angle;
    s32 unk18[7];
    s32 flags, unk38;
} Player;
typedef struct {
    u8 pad0[0x80];
    Player player;
    u8 padBC[0xD4];
    VecUnion move, pos, next;
    u8 pad1C0[0x20];
    f32 speed;
    u8 pad1E4[0x1BC];
    s32 unk3A0;
    u8 pad3A4[0x2BC];
    s32 unk660;
} Runner;
typedef struct {
    u8 pad0[0x24];
    s32 unk24;
} Game;

void func_002DCEA0(Runner *, Runner *, s32, s32);
s32 func_002DCF90(Runner *, Runner *, s32, s32);
s32 func_002DE030(Runner *, Runner *, s128 *, s128 *);
void func_002DE768(Runner *, s128, f32);
s8 func_002DF550(Runner *);
f32 func_00318890(Player *, s32);
f32 angle_wrap_turn(f32);

extern Runner *D_004D9EC8[]; /* the ball, then the ten players */
extern s32 D_004D62C8[];
extern Game *D_00535C38;

/* The player runs into the players of the other side: both are moved apart, and by chance one of them falls or loses the ball. */
void func_002DD130(Runner *runner) {
    s32 i;

    if (runner->player.unk38 & 8) {
        return;
    }
    for (i = 0; i < 10; i++) {
        Runner *other = D_004D9EC8[(D_00535C38->unk24 + i) % 10 + 1];
        VecUnion place, otherPlace, way;

        if (other->unk660 == 0 || runner->unk660 == other->unk660 || (other->player.unk38 & 8) || other->unk3A0 != 0) {
            continue;
        }
        if (func_002DF550(runner) || func_002DF550(other)) {
            continue;
        }
        if (func_002DE030(runner, other, &place.v, &otherPlace.v)) {
            s32 won, from, loser, lucky;
            Stats *stats;
            f32 angle; /* later also how far the winner of the draw is behind */
            f32 chance, otherChance, value;
            f32 limit; /* matching device: a variable set in both branches, else the constant is loaded before the loop */

            runner->move.v = vec_sub(place.v, runner->pos.v);
            runner->move.f[1] = 0.0f;
            runner->speed = vec_x(vec_length(runner->move.v));
            other->move.v = vec_sub(otherPlace.v, other->pos.v);
            other->move.f[1] = 0.0f;
            other->speed = vec_x(vec_length(other->move.v));
            runner->next.v = vec_add(runner->pos.v, runner->move.v);
            other->next.v = vec_add(other->pos.v, other->move.v);
            runner->player.unk38 |= 0x100;
            other->player.unk38 |= 0x100;
            if ((runner->player.flags & 0x4008000) || (other->player.flags & 0x4008000) || runner->player.side == other->player.side) {
                continue;
            }
            won = 1;
            from = 0;
            if (runner->player.flags & 1) {
                angle = angle_wrap_turn(other->player.angle - runner->player.angle);
            } else {
                angle = angle_wrap_turn(runner->player.angle - other->player.angle);
            }
            if (angle > 0.39269909f && angle <= 2.7488933f) {
                from = 1;
            } else if (angle > 3.5342917f && angle <= 5.8904858f) {
                from = 2;
            }
            if (from == 0) {
                runner->unk3A0 = 1;
                continue;
            }
            {
                stats = runner->player.stats;
                chance = stats->level;
                otherChance = other->player.stats->level;
                chance = chance * func_00318890(&runner->player, 5) + 1.0f;
                otherChance = otherChance * func_00318890(&other->player, 5) + 1.0f;
                value = random_unit() * (chance + otherChance);
                if (value >= 0.0f && value < chance) {
                    angle = otherChance - chance;
                    loser = 0;
                    limit = 3.0f;
                    if (angle >= limit) {
                        won = 0;
                    }
                } else {
                    angle = chance - otherChance;
                    loser = 1;
                    limit = 3.0f;
                    if (angle >= limit) {
                        won = 0;
                    }
                }
                func_002DCEA0(runner, other, loser, from);
                func_002DCEA0(other, runner, loser, from);
                {
                    if (runner->player.flags & 0x40000) {
                        stats = other->player.stats;
                    } else {
                        stats = runner->player.stats;
                    }
                    lucky = random_below(D_004D62C8[stats->level - 1]);
                }
                if (lucky != 0) {
                    runner->unk3A0 = 1;
                    continue;
                }
                if (won) {
                    won = func_002DCF90(runner, other, loser, from);
                    won |= func_002DCF90(other, runner, loser, from);
                    if (won) {
                        Runner *carrier = (other->player.flags & 0x40000) ? other : runner;
                        f32 speed;

                        way.v = vec_sub(D_004D9EC8[0]->pos.v, carrier->pos.v);
                        speed = D_004D9EC8[0]->speed;
                        if (speed > 1.0f) {
                            speed = 1.0f;
                        }
                        func_002DE768(D_004D9EC8[0], way.v, speed * 0.5f + 0.5f);
                    }
                }
            }
        }
        runner->unk3A0 = 1;
    }
}
