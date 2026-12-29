#include "common.h"
#include "vu0.h"

/* A key of a curve, with its neighbours. The names are guesses; tension and bias come from the formula of the two tangents. */
typedef struct Key {
    s128 pos;
    s128 turn;
    s128 pos_tangent;
    s128 turn_tangent;
    f32 tension;      /* 0x40 */
    f32 bias;         /* 0x44 */
    s32 time;         /* 0x48 */
    struct Key *previous;
    struct Key *next; /* 0x50 */
} Key;

typedef struct {
    u8 pad0[0x24];
    Key *keys;        /* 0x24 */
} KeyList;

/* One piece of a curve: its four points and the ways between them */
typedef struct {
    s128 points[4];
    s128 ways[4];
    s128 unk80[2];
    u8 *table;        /* 0xA0 */
    s32 step;
    s32 left;
    s32 unkAC;
} Curve;

typedef struct {
    Curve position;
    Curve turn;       /* 0xB0 */
    f32 share;        /* 0x160: the part of the way to the next key */
    s32 unk164;
    f32 time;         /* 0x168 */
    f32 rate;         /* 0x16C */
    Key *key;         /* 0x170 */
} Motion;

typedef struct {
    s32 unk0;
    s32 unk4;
    KeyList *list;    /* 0x8 */
    u8 padC[0x14];
    Motion motion;    /* 0x20 */
} Player;

extern u8 D_004FAC60[][0x80];

void func_001FF968(Player *);

/* Works out the two tangents of a key from the keys before and after it. */
void func_001FF638(Key *self) {
    s128 pos, turn, next_pos, next_turn;

    if (self->previous != NULL) {
        f32 scale = (1.0f - self->tension) * 0.5f * (self->bias + 1.0f);

        pos = vec_sub(self->pos, self->previous->pos);
        turn = vec_sub(self->turn, self->previous->turn);
        pos = vec_scale(pos, scale);
        turn = vec_scale(turn, scale);
    } else {
        turn = 0;
        pos = 0;
    }
    if (self->next != NULL) {
        f32 scale = (1.0f - self->tension) * 0.5f * (1.0f - self->bias);

        next_pos = vec_sub(self->next->pos, self->pos);
        next_turn = vec_sub(self->next->turn, self->turn);
        next_pos = vec_scale(next_pos, scale);
        next_turn = vec_scale(next_turn, scale);
    } else {
        next_turn = 0;
        next_pos = 0;
    }
    self->pos_tangent = vec_add(pos, next_pos);
    self->turn_tangent = vec_add(turn, next_turn);
}

static inline void curve_set(Curve *curve, s128 p0, s128 p1, s128 p2, s128 p3, s32 kind) {
    curve->table = D_004FAC60[kind];
    curve->points[0] = p0;
    curve->points[1] = p1;
    curve->points[2] = p2;
    curve->points[3] = p3;
    curve->ways[0] = vec_sub(p1, p0);
    curve->ways[1] = vec_sub(p2, p1);
    curve->ways[2] = vec_sub(p3, p2);
    curve->ways[3] = 0;
    curve->step = 0;
    curve->left = 0;
}

/* Sets up the two curves, for the position and the turn, from the current key to the next one. */
void func_001FF7A0(Player *self) {
    Motion *motion = &self->motion;
    Key *from = motion->key;
    s32 kind = self->unk0 == 2 ? 1 : 3;
    Key *to = from->next;

    if (self->unk4 == 1) {
        s32 start = from->time;

        motion->rate = 1.0f / (f32) (to->time - start);
        motion->share = motion->rate * (motion->time - (f32) start);
    }
    curve_set(&motion->position, from->pos, vec_add(from->pos, from->pos_tangent), vec_sub(to->pos, to->pos_tangent), to->pos, kind);
    curve_set(&motion->turn, from->turn, vec_add(from->turn, from->turn_tangent), vec_sub(to->turn, to->turn_tangent), to->turn, kind);
}

/* Works out the tangents of all keys of the curve and starts it; a curve with fewer than two keys is not started. */
void func_001FF998(Player *self) {
    Key *key = self->list->keys;

    if (key == NULL || key->next == NULL) {
        self->unk0 = -1;
        return;
    }
    do {
        func_001FF638(key);
        key = key->next;
    } while (key != NULL);
    func_001FF968(self);
}
