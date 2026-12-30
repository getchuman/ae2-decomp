#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "float_minmax.h"

/* What func_00276670 and its neighbours need to move something against the walls. */
typedef struct {
    /* 0x00 */ VecUnion *position;
    /* 0x04 */ VecUnion *facing;
    /* 0x08 */ VecUnion *speed;
    /* 0x0C */ VecUnion *unkC;
    /* 0x10 */ VecUnion *unk10;
    /* 0x14 */ VecUnion *unk14;
    /* 0x18 */ VecUnion *ground;
    /* 0x1C */ u8 pad1C[0x4];
    /* 0x20 */ VecUnion offset;
    /* 0x30 */ s128 direction;
    /* 0x40 */ f32 angles[8];
    /* 0x60 */ f32 distances[8];
    /* 0x80 */ f32 heights[4];
    /* 0x90 */ s32 rays;
    /* 0x94 */ s32 levels;
    /* 0x98 */ s32 unk98;
    /* 0x9C */ u8 pad9C[0x4];
    /* 0xA0 */ u64 id;
    /* 0xA8 */ f32 radius;
    /* 0xAC */ f32 height;
    /* 0xB0 */ f32 unkB0;
    /* 0xB4 */ f32 unkB4;
    /* 0xB8 */ s32 state;
    /* 0xBC */ s32 unkBC;
    /* 0xC0 */ s8 unkC0;
    /* 0xC1 */ u8 padC1[0x3];
    /* 0xC4 */ s32 unkC4;
    /* 0xC8 */ u8 padC8[0x8];
    /* 0xD0 */ s128 unkD0[2];
} Mover;

/* What the function shows of the player. The names are guesses. */
typedef struct {
    u8 pad0[0x44C];
    f32 unk44C;
    u8 pad450[0x414];
    s32 unk864;
    u8 pad868[0x78];
    VecUnion facing;
    u8 pad8F0[0x8C];
    s32 unk97C;
    u8 pad980[0x6];
    s8 unk986;
    u8 pad987[0x159];
    s128 unkAE0;
    u8 padAF0[0x23C];
    s32 unkD2C;
} Player;

extern s128 D_0051D980[];
extern f32 D_00535940;

void func_001C9178(void *, f32);
s32 func_001D3CE0(s128, s128, s128 *, s128 *, s32, s64);
s32 func_002812C0(s128, s128, s128, f32);
void func_002BBC18(Player *, s128);
Player *func_002C3258(s32);

/* matching device: vec_with_y with the upper half in the variable of the result, so that it is not taken out of a loop. */
static inline s128 vec_with_y_own(s128 v, f32 y) {
    s128 high;

    __asm__("pcpyud %0,%1,%1" : "=r"(high) : "r"(v));
    __asm__("pcpyld %0,%1,%2" : "=r"(high) : "r"(high), "r"(pextlw(y, v)));
    return high;
}

/* Moves something against the walls: rays at several heights and angles. Tells whether all rays hit something. */
s32 func_00276670(Mover *self) {
    VecUnion at, next, speed, hit, normal, dot, turn, length, push;
    s32 level, i, try, kind;
    s32 state;
    s32 blocked = 0;
    s32 count = 0;
    f32 part = 1.0f;

    speed.v = self->speed->v;
    state = self->state;
    at.v = self->position->v;
    next.v = vec_add(vec_add_xyz(at.v, self->speed->v), self->unkC->v);
    for (level = 0; level < self->levels; level++) {
        s128 from = vec_add_xyz(vec_add_xyz(next.v, vec_with_y_own(0, self->heights[level])), self->offset.v);

        for (try = 0; try < 1; try++) {
            count = 0;
            for (i = 0; i < self->rays; i++) {
                s128 way;

                func_001C9178((void *) 0x70003210, self->angles[i]);
                way = mat_apply((void *) 0x70003210, vec_scale(self->direction, self->distances[i]));
                kind = func_001D3CE0(from, vec_add_xyz(from, way), &hit.v, &normal.v, self->unk98, self->id);
                switch (kind) {
                case 0:
                    break;
                case 1:
                    kind = func_001D3CE0(vec_sub_xyz(from, way), vec_add_xyz(from, way), &hit.v, &normal.v, self->unk98, self->id);
                    if (kind == 1) {
                        count++;
                    }
                    break;
                }
                if (kind == 2) {
                    dot.v = vec_dot(normal.v, pcpyud_a0(vec_unit_w()));
                    if (dot.f[0] < self->unkB4 || dot.f[0] < 0.0f) {
                        f32 x = hit.f[0] - low_float(way);
                        f32 z = hit.f[2] - low_float(pcpyud_a0(way));

                        next.f[0] = x - self->offset.f[0];
                        next.f[2] = z - self->offset.f[2];
                        blocked = 1;
                        if (self->angles[i] == 0.0f || self->angles[i] == 3.1415921f) {
                            f32 facing;

                            turn.v = vec_dot(vec_normalize(vec_with_y(normal.v, 0.0f)), vec_normalize(vec_with_y(way, 0.0f)));
                            facing = -turn.f[0];

                            if (facing > 0.173648f) {
                                f32 rest = 1.0f - (facing - 0.173648f) * 1.210138f;

                                if (rest < part) {
                                    part = rest;
                                }
                            }
                        }
                    }
                }
            }
            if (count < self->rays) {
                break;
            }
        }
    }
    if (blocked) {
        s128 move;
        f32 size;

        length.v = vec_length(vec_with_y(self->speed->v, 0.0f));
        size = length.f[0];
        self->unk14->f[0] *= part;
        self->unk14->f[2] *= part;
        if (size < 0.3f) {
            part = 1.0f;
        }
        push.v = vec_length(vec_with_y(self->unkC->v, 0.0f));
        if (push.f[0] > 0.0f) {
            part = float_clamp(part, 0.7f, 1.0f);
        }
        move = vec_set((next.f[0] - self->position->f[0]) * part, 0.0f, (next.f[2] - self->position->f[2]) * part, 0.0f);
        self->unk10->f[0] = low_float(move) - self->speed->f[0];
        self->unk10->f[2] = low_float(pcpyud_a0(move)) - self->speed->f[2];
        self->unkC->f[0] = 0.0f;
        self->unkC->f[2] = 0.0f;
    }
    if (self->unkC0) {
        Player *player = func_002C3258(0);

        if (blocked && state == 0x1C && D_00535940 > 0.0f && player->unkD2C >= 2) {
            s128 way = vec_set(speed.f[0] * -2.5f, 0.0f, speed.f[2] * -2.5f, 0.0f);

            func_002812C0(D_0051D980[0], vec_with_y(at.v, at.f[1] + 10.0f), vec_scale(player->facing.v, -1.0f), 1.0f);
            func_002BBC18(player, way);
        }
        if (blocked) {
            player->unkAE0 = 0;
            if (player->unk986 == 0) {
                if (state == 3 && player->unk97C == 0) {
                    player->unk864++;
                    if (player->unk44C < player->unk864) {
                        s32 clear = 1;
                        s32 j;
                        f32 reach = self->radius + 1.4999999f;

                        for (j = 0; j < 2; j++) {
                            s128 to = vec_add_xyz(at.v, vec_with_y(vec_scale(self->direction, reach), 7.0099993f));

                            if (func_001D3CE0(to, vec_with_y(to, at.f[1] + 3.9999998f), &hit.v, &normal.v, self->unk98, self->id) != 2) {
                                clear = 0;
                                break;
                            }
                            reach += 2.2499998f;
                        }
                        if (clear) {
                            player->unk864 = 0;
                            player->unk986 = 1;
                        }
                    }
                } else {
                    player->unk864 = 0;
                }
            } else {
                player->unk864 = 0;
            }
        } else {
            player->unk864 = 0;
        }
    }
    return count >= self->rays;
}
