#include "common.h"
#include "mmi.h"
#include "vu0.h"

/* The names are guesses. */
typedef struct {
    f32 unk0, unk4, unk8, unkC, unk10, unk14, unk18, unk1C;
    u8 pad20[0x20];
    s32 unk40, unk44;
    f32 unk48, unk4C, unk50, unk54;
    s32 unk58;
    u8 pad5C[0xC];
    s32 unk68;
    f32 unk6C, unk70, unk74, unk78;
    s32 unk7C[7];
    f32 unk98, unk9C;
} Stats;
typedef struct {
    u8 pad0[0x50];
    f32 unk50;
    s32 unk54;
    f32 unk58;
    f32 unk5C, unk60;
    u8 pad64[0x10];
    s32 unk74, unk78, unk7C, unk80, unk84, unk88;
    s32 unk8C[9];
    VecUnion unkB0, unkC0;
    s32 unkD0[4], unkE0, unkE4, unkE8;
    f32 unkEC;
} Ball;
typedef struct {
    Stats *stats;
    Ball *ball;
    s32 side;
    s32 unkC, unk10;
    f32 angle;
    f32 unk18, unk1C, unk20, unk24, unk28, unk2C;
    s32 unk30;
    s32 flags, unk38, unk3C;
    s32 kind, number;
    f32 unk48, unk4C, unk50, unk54;
    s32 unk58[17];
} Player;
typedef struct {
    VecUnion unk0[6];
    VecUnion way, move, pos, unk90, unkA0, unkB0;
    f32 unkC0, unkC4, unkC8, unkCC, unkD0, unkD4;
    s32 flags;
    f32 unkDC;
    VecUnion unkE0[3];
    f32 unk110, unk114, unk118, unk11C;
    VecUnion unk120;
    f32 unk130, unk134, unk138;
    s32 unk13C;
    f32 unk140;
    s32 unk144[3];
    s32 unk150[4];
    VecUnion unk160[4];
    VecUnion unk1A0;
    f32 unk1B0[2], unk1B8, unk1BC;
    VecUnion unk1C0[24];
} Body;
typedef struct {
    s32 unk0[2];
    s32 unk8, unkC, unk10, unk14;
    s32 unk18, unk1C;
    f32 unk20, frame, unk28, last;
    s32 unk30[20];
} Motion;
typedef struct {
    f32 unk0[8];
    void *step;
    s32 number;
    s32 unk28, unk2C, unk30, state;
    s32 unk38[3];
    s32 unk44, unk48;
    u32 pad;
} Action;
typedef struct {
    Motion motion;
    Player player;
    s32 unk11C;
    Body body;
    Action action;
} Runner;
typedef struct {
    s32 unk0[2];
    s32 unk8;
    s32 unkC[13];
} Side;
typedef struct {
    u8 pad0[0x3714];
    Side sides[2];
} Game;

s128 func_001C9B90(s128, s128, s128);
s32 func_001D38E8(s128, s128, s128 *, s128 *, s32, s64);
void func_002DE290(Runner *, s32, s32, s128 *, s128 *);
s32 func_00317DC0(void);

extern Game *D_00535C38;

void func_002DD628(Runner *runner) {
    VecUnion way, from, to;
    s128 hit, normal, place;
    s32 i, n, m, changed;

    if (runner->player.number == D_00535C38->sides[runner->player.side].unk8) {
        n = 8;
        m = 12;
    } else {
        n = 6;
        m = 6;
    }
    for (i = 0; i < n; i++) {
        func_002DE290(runner, i, n, &from.v, &to.v);
        if (func_001D38E8(from.v, to.v, &hit, &normal, 0x9200, 0) == 2) {
            way.v = vec_scale(normal, runner->player.unk2C);
            to.v = vec_add(hit, way.v);
            to.f[1] = 0.0f;
            runner->body.move.v = vec_sub(to.v, runner->body.pos.v);
            runner->body.unkC0 = vec_x(vec_length(runner->body.move.v));
            runner->body.unk90.v = vec_add(runner->body.pos.v, runner->body.move.v);
            way.v = vec_add(hit, normal);
            way.v = func_001C9B90(hit, way.v, from.v);
            way.v = vec_add(way.v, vec_sub(way.v, from.v));
            way.v = vec_sub(way.v, hit);
            runner->body.way.v = vec_normalize(way.v);
            runner->body.unkC4 = 0.0f;
            runner->player.unk38 |= 0x200;
            break;
        }
    }
    for (i = 0; i < m; i++) {
        func_002DE290(runner, i, m, &from.v, &to.v);
        if (func_001D38E8(from.v, to.v, &hit, &normal, 0xC00, 0) == 2) {
            way.v = vec_scale(normal, runner->player.unk2C);
            to.v = vec_add(hit, way.v);
            to.f[1] = 0.0f;
            runner->body.move.v = vec_sub(to.v, runner->body.pos.v);
            runner->body.unkC0 = vec_x(vec_length(runner->body.move.v));
            runner->body.unk90.v = vec_add(runner->body.pos.v, runner->body.move.v);
            way.v = vec_add(hit, normal);
            way.v = func_001C9B90(hit, way.v, from.v);
            way.v = vec_add(way.v, vec_sub(way.v, from.v));
            way.v = vec_sub(way.v, hit);
            runner->body.way.v = vec_normalize(way.v);
            runner->body.unkC4 = 0.0f;
            runner->player.unk38 |= 0x400;
            break;
        }
    }
    changed = 0;
    place = runner->body.unk90.v;
    if (runner->player.kind == 5) {
        if (func_00317DC0() != 0) {
            return;
        }
        if (!(runner->body.unk90.f[2] > 27.5f) && !(runner->body.unk90.f[2] < -27.5f)) {
            goto done;
        }
    }
    if (runner->body.unk90.f[0] > 195.0f) {
        place = vec_with_x(place, 195.0f);
        changed = 1;
    } else if (runner->body.unk90.f[0] < -195.0f) {
        place = vec_with_x(place, -195.0f);
        changed = 1;
    }
done:
    if (changed) {
        runner->body.pos.v = place;
        runner->body.unk90.v = place;
    }
}
