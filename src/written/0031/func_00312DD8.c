#include "common.h"
#include "mmi.h"
#include "vu0.h"

typedef struct {
    VecUnion matrix[4]; /* 0x00 */
    s32 unk40[5];
    s32 unk54; /* 0x54 */
    s32 unk58; /* 0x58 */
    s32 unk5C; /* 0x5C */
    f32 unk60; /* 0x60 */
    s32 unk64; /* 0x64 */
    s32 unk68; /* 0x68 */
    s32 unk6C; /* 0x6C */
    s32 unk70; /* 0x70 */
    s32 unk74; /* 0x74 */
    s32 unk78;
    s32 unk7C; /* 0x7C */
    s32 unk80; /* 0x80 */
    s32 unk84; /* 0x84 */
    s32 unk88; /* 0x88 */
    s32 unk8C; /* 0x8C */
    s32 unk90[2];
    s32 unk98; /* 0x98 */
    s32 unk9C[9];
    VecUnion unkC0; /* 0xC0 */
    s32 unkD0[4];
    f32 unkE0; /* 0xE0 */
    s32 unkE4; /* 0xE4 */
    s32 unkE8; /* 0xE8 */
} Model;

typedef struct {
    Model *first; /* 0x00 */
    Model *second; /* 0x04 */
    s32 unk8;
    f32 unkC; /* 0x0C */
    s32 unk10;
    f32 unk14; /* 0x14 */
    s32 unk18;
    s32 unk1C; /* 0x1C */
    s32 unk20[5];
    f32 unk34; /* 0x34 */
    f32 unk38; /* 0x38 */
    s32 unk3C;
    s32 unk40; /* 0x40 */
    s32 unk44[7];
    s32 unk60; /* 0x60 */
    s32 unk64; /* 0x64 */
    s32 unk68; /* 0x68 */
    s32 unk6C; /* 0x6C */
    s32 unk70; /* 0x70 */
    f32 unk74; /* 0x74 */
    s32 unk78; /* 0x78 */
} Motion;

typedef struct {
    VecUnion unk0; /* 0x00 */
    s32 unk10[20];
    VecUnion unk60; /* 0x60 */
    s32 unk70[4];
    VecUnion unk80; /* 0x80 */
    VecUnion unk90; /* 0x90 */
    s32 unkA0[9];
    s32 unkC4; /* 0xC4 */
    s32 unkC8; /* 0xC8 */
    s32 unkCC[3];
    s32 unkD8; /* 0xD8 */
    s32 unkDC[13];
    s32 unk110; /* 0x110 */
    s32 unk114[7];
    s32 unk130; /* 0x130 */
    s32 unk134; /* 0x134 */
    s32 unk138;
    s32 unk13C; /* 0x13C */
    s32 unk140;
    s32 unk144; /* 0x144 */
    s32 unk148[14];
    VecUnion unk180; /* 0x180 */
    VecUnion unk190; /* 0x190 */
    s32 unk1A0[56];
    s32 unk280; /* 0x280 */
    s32 unk284; /* 0x284 */
    s32 unk288; /* 0x288 */
    s32 unk28C; /* 0x28C */
    s32 unk290; /* 0x290 */
    s32 unk294; /* 0x294 */
} Body;

typedef struct {
    VecUnion unk0;  /* 0x00 */
    VecUnion unk10; /* 0x10 */
    VecUnion unk20; /* 0x20 */
    s32 unk30;
    s32 unk34; /* 0x34 */
    s32 unk38[3];
    s32 unk44; /* 0x44 */
    s32 unk48; /* 0x48 */
    s32 unk4C;
} Brain;

typedef struct {
    s32 unk0; /* 0x00 */
    s32 unk4; /* 0x04 */
    s32 unk8; /* 0x08 */
    s32 unkC; /* 0x0C */
    s32 unk10; /* 0x10 */
    s32 unk14; /* 0x14 */
    s32 unk18; /* 0x18 */
    s32 unk1C; /* 0x1C */
    s32 unk20;
    f32 unk24; /* 0x24 */
    f32 unk28; /* 0x28 */
    f32 unk2C; /* 0x2C */
    f32 unk30; /* 0x30 */
    s32 unk34[19];
    Motion motion; /* 0x80 */
    s32 unkFC[2];
    Model *parts[6]; /* 0x104 */
    s32 unk11C;
    Body body; /* 0x120 */
    s32 unk3C0[40];
    Brain brain; /* 0x460 */
    s32 unk4B0[108];
    s32 index; /* 0x660 */
    s32 unk664[7];
} Player; /* size 0x680 */

typedef struct {
    s32 unk0[8];
    s32 count; /* 0x20 */
} Manager;

typedef struct {
    s32 unk0[40];
    u32 mode; /* 0xA0 */
} Game;

s32 heap_alloc_end(s32, s32, s32);

extern s32 D_00534618;
extern Game *D_00535A80;
extern Player *D_00535BF8;
extern s8 D_00535C00[], D_00535C08[], D_00535C10[];
extern Manager *D_00535C38;

/* mat_identity of vu0.h for a matrix whose rows are unions: the game reads the pointer to it again afterwards. */
static inline void identity_rows(VecUnion *row) {
    s128 t;

    __asm__ volatile("qmfc2 %0,$vf0\n\tprot3w %0,%0\n\tpcpyud %0,$0,%0\n\tsq %0,%1\n\tpcpyud %0,%0,$0\n\tsq %0,%2\n\t"
                     "prot3w %0,%0\n\tsq %0,%3\n\tprot3w %0,%0\n\tsq %0,%4"
                     : "=&r"(t), "=m"(row[3].v), "=m"(row[1].v), "=m"(row[0].v), "=m"(row[2].v));
}

/* Prepares the next player. The names are guesses. */
void func_00312DD8(s128 position, s32 unused0, s128 unused1) {
    Player *player;
    Motion *motion;
    Body *body;
    Brain *brain;
    Model *model;
    s32 i;

    D_00535BF8[D_00535C38->count].index = D_00535C38->count;
    player = &D_00535BF8[D_00535C38->count];
    motion = &player->motion;
    brain = &player->brain;
    body = &player->body;
    player->unk0 = 3;
    player->unk4 = 3;
    player->unk8 = 0;
    player->unkC = 0;
    player->unk10 = 0;
    player->unk18 = 0;
    player->unk1C = 0;
    player->unk14 = 0;
    motion->unk40 = 0;
    player->unk30 = 0;
    player->unk24 = 0;
    player->unk2C = 0;
    player->unk28 = 0;
    motion->second = NULL;
    motion->first = NULL;
    if (D_00535C38->count == 0) {
        motion->second = (Model *) heap_alloc_end(0xF0, (s32) D_00535C00, D_00534618);
        motion->first = NULL;
        for (i = 0; i < 6; i++) {
            model = (Model *) heap_alloc_end(0x110, (s32) D_00535C08, D_00534618);
            player->parts[i] = model;
            model->unk60 = 0;
            model->unk84 = 0;
        }
        identity_rows(motion->second->matrix);
        motion->second->unk54 = -1;
        motion->second->unk60 = 100.0f;
        motion->second->unk5C = 0;
        motion->second->unk64 = 0;
        motion->second->unk68 = 0;
        motion->second->unk70 = 0;
        motion->second->unk74 = 0;
        motion->second->unk6C = 0;
        motion->second->unk7C = 0;
        motion->second->unkE8 = 0;
        motion->second->unk58 = 0;
        motion->second->unk80 = 0;
        motion->second->unkC0.v = vec_unit_w();
        motion->second->unk84 = 0;
        motion->second->unk88 = 0;
        motion->second->unk98 = 0;
        motion->second->unkE4 = 0;
        motion->second->unk8C = 0;
        motion->second->unkE0 = 0;
        motion->unk74 = 0;
        motion->unk14 = 3.1415926f;
        /* Matching device: a block that runs once (a guess, it may have been a macro). It keeps the order of the stores. */
        do {
            motion->unkC = 3.1415926f;
            motion->unk1C = 0;
            motion->unk34 = 0;
            motion->unk60 = 0;
            motion->unk78 = 0;
            motion->unk64 = 0;
            motion->unk6C = 0;
        } while (0);
        motion->unk70 = 0;
        motion->unk68 = 0;
    } else {
        motion->second = NULL;
        model = (Model *) heap_alloc_end(0xD0, (s32) D_00535C10, D_00534618);
        motion->first = model;
        motion->unkC = 3.1415926f;
        motion->unk34 = 0;
        model->unk58 = 0;
        model->unk68 = 0;
        motion->unk38 = 0;
        motion->unk60 = 0;
        motion->unk78 = 0;
        motion->unk14 = 3.1415926f;
        motion->unk64 = 0;
        motion->unk6C = 0;
        motion->unk70 = 0;
        motion->unk74 = 0;
        motion->unk68 = 0;
    }
    brain->unk0.f[0] = random_unit();
    brain->unk0.f[2] = random_unit();
    brain->unk20.w[1] = 0x2B;
    if (D_00535C38->count == 0) {
        brain->unk20.w[1] = 0;
    }
    if (D_00535A80->mode < 2 && D_00535C38->count == 4) {
        brain->unk20.w[1] = 1;
    }
    if ((D_00535A80->mode == 0 || D_00535A80->mode == 2) && D_00535C38->count == 7) {
        brain->unk20.w[1] = 2;
    }
    brain->unk20.w[3] = 0;
    brain->unk34 = 0;
    brain->unk44 = 0;
    brain->unk48 = D_00535C38->count * 5;
    brain->unk10.v = vec_unit_w();
    body->unk60.v = vec_unit_w();
    if (D_00535C38->count == 0) {
        body->unk60.v = vec_axis_y();
    }
    body->unk80.v = vec_unit_w();
    body->unk90.v = vec_unit_w();
    body->unk13C = 1;
    body->unkC4 = 0;
    body->unkC8 = 0;
    body->unkD8 = 0;
    body->unk134 = 0;
    body->unk110 = 0;
    body->unk130 = 0;
    body->unk144 = 0;
    body->unk180.v = vec_unit_w();
    body->unk190.v = vec_unit_w();
    body->unk280 = 0;
    body->unk284 = 0;
    body->unk288 = 0;
    body->unk28C = 0;
    body->unk290 = 0;
    body->unk294 = 0;
    body->unk0.v = position;
    D_00535C38->count++;
}
