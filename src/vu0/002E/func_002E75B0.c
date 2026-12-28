#include "common.h"
#include "mmi.h"
#include "vu0.h"

typedef union {
    s128 v;
    f32 f[4];
} Vector;
typedef struct {
    Vector matrix[4];
    s32 unk40[5];
    s32 unk54, unk58;
    f32 unk5C;
    f32 unk60;
    s32 unk64[4];
    s32 unk74, unk78;
    s32 unk7C;
    s32 unk80, unk84;
    s32 unk88;
    s32 unk8C[9];
    Vector unkB0;
} Data;
typedef struct {
    u8 pad0[0x84];
    Data *data;
    u8 pad88[0x10];
    f32 unk98;
    u8 pad9C[0x18];
    s32 flags;
    u8 padB8[0xC8];
    Vector pos, velocity;
    s32 unk1A0[4];
    Vector unk1B0;
    s32 unk1C0[9];
    f32 unk1E4;
} Actor;
typedef struct {
    u8 pad0[0x34];
    s32 flags, unk38;
    s32 unk3C[2];
    s32 unk44;
    s32 unk48[8];
    s32 unk68;
} Game;
typedef struct {
    s32 unk0[2];
    s32 unk8, unkC, unk10;
} Rules;
typedef struct {
    Vector unk0[6];
    Vector target;
} Camera;
void func_003182B0(s32, s32);
extern Actor *D_004D9EC8[];

static inline void set_identity(Vector *to) {
    s128 t;

    __asm__ volatile("qmfc2 %0,$vf0\n\tprot3w %0,%0\n\tpcpyud %0,$0,%0\n\tsq %0,%4\n\tpcpyud %0,%0,$0\n\tsq %0,%2\n\t"
                     "prot3w %0,%0\n\tsq %0,%1\n\tprot3w %0,%0\n\tsq %0,%3"
                     : "=&r"(t), "=m"(to[0].v), "=m"(to[1].v), "=m"(to[2].v), "=m"(to[3].v));
}

void func_002E75B0(Game *game, Camera *camera, Rules *rules) {
    s128 unit;
    s32 i;

    game->flags = (game->flags & 0xFFEFE09F) | 0x200000;
    rules->unk10 &= 0xFFF7FFFF;
    game->unk68 = 1;
    game->unk38 &= ~0x40;
    game->flags |= 0xC;
    rules->unk8 &= 0xFC1FFFFF;
    rules->unk10 |= 0x10000;
    if (D_004D9EC8[0]->unk1B0.f[1] < 1.7999999f) {
        rules->unk8 |= 0x100000;
    } else {
        rules->unk8 |= 0x80000;
    }
    D_004D9EC8[0]->data->unk74 = game->unk44;
    set_identity(D_004D9EC8[0]->data->matrix);
    camera->target.v = vec_set(D_004D9EC8[0]->pos.f[0], 0, D_004D9EC8[0]->pos.f[2], 1.0f);
    D_004D9EC8[0]->unk98 = 0.0f;
    D_004D9EC8[0]->data->unk54 = -1;
    D_004D9EC8[0]->data->unk60 = 0.0f;
    D_004D9EC8[0]->data->unk5C = 1.0f;
    D_004D9EC8[0]->data->unk88 = 0;
    D_004D9EC8[0]->unk1E4 = 0.0f;
    D_004D9EC8[0]->velocity.v = vec_set(0.0f, 0.0f, 0.0f, 1.0f);
    unit = vec_unit_w();
    D_004D9EC8[0]->data->unkB0.v = unit;
    D_004D9EC8[0]->data->unk7C = 0;
    D_004D9EC8[0]->pos.v = vec_set(0, -1.0f, 0, 1.0f);
    rules->unk8 |= 2;
    for (i = 0; i < 10; i++) {
        D_004D9EC8[i + 1]->flags &= ~3;
    }
    func_003182B0(-1, 100000);
    game->flags |= 1;
}
