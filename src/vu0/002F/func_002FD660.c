#include "common.h"
#include "mmi.h"
#include "float_minmax.h"
#include "game.h"
#include "version.h"

typedef union {
    s8 c[16];
    s128 v;
} Name;

/* A thing shown in the row: the first letter of its name says which picture it gets. */
typedef struct {
    u8 pad0[0x10];
    Name name;
} Item;

typedef struct {
    f32 x;
    f32 y;
} Place;

typedef struct {
    s32 active;
    s32 selected;
    u8 pad8[0x8];
    f32 scale;
    Place place[30];
    f32 phase;
} Row;

typedef struct {
    s32 unk0;
    u8 pad4[0x8];
    s32 count;
    u8 pad10[0x350];
    Item items[1];
} Work;

typedef struct {
    u8 pad0[0x730];
    Work *work;
    u8 pad734[0x28C];
    f32 unk9C0;
} Self;

s8 func_002FB200(s32, s32);
s32 func_001BB2F0(s32, s32);
void func_00224820(s128, s128, s32, s32, f32, s128, u16);
f32 float_cos(f32);

/* Draws the row of things: six in a column, each swinging with its own delay, the chosen one larger. */
void func_002FD660(Self *self, f32 x, f32 y) {
    Row *row = (Row *)((s32)self->work + 0x89C);
    Item *item = self->work->items;
    f32 glow, beat;
    s32 slot;
    s32 i;

    if (row->active == 0 || self->unk9C0 >= BY_VERSION(0.95f, 0.99995f)) {
        return;
    }
    slot = 0;
    glow = float_cos(row->phase - 1.5707963f) * 127.0f;
    beat = float_cos(row->phase * 0.125f - 1.5707963f);
    row->phase = float_mod(row->phase + 0.3f, 3.1415926f);
    for (i = 0; i < self->work->count; i++) {
        s32 state = func_002FB200(self->work->unk0, i);

        if (state >= 0) {
            s32 chosen;
            s32 turn, unused0, unused1;
            f32 size, px, py, swing, down, right;
            VecUnion color;
            Name name;
            s32 picture;

            if (slot == row->selected) {
                chosen = 1;
                size = 1.3f;
            } else {
                chosen = 0;
                size = 1.0f;
            }
            turn = D_003B20A0.frame * 4 + slot * 150;
            px = row->place[slot].x * row->scale;
            py = row->place[slot].y * row->scale;
            /* matching device: the game checks 30 and 10 for zero before the remainder by 360 and keeps no result. Two quotients
               without a use leave exactly that. */
            unused0 = turn / 30;
            unused1 = turn / 10;
            swing = float_cos((u32)turn % 360 * 3.1415926f * 0.0055555553f - 1.5707963f);
            right = (slot % 6) * 0.12f;
            down = (slot / 6) * 0.15f;
            if (state == 1) {
                if (func_001BB2F0(self->work->unk0, i) == 2) {
                    color.v = vec_set(glow + 128.0f, glow + 128.0f, glow + 128.0f, 128.0f);
                } else {
                    color.v = vec_set(128.0f, 128.0f, 128.0f, 128.0f);
                }
                if (func_001BB2F0(self->work->unk0, i) == 3) {
                    size += beat * 0.5f;
                    color.v = vec_set(glow + 128.0f, glow + 128.0f, glow + 128.0f, 128.0f);
                }
            } else {
                color.v = vec_set(32.0f, 32.0f, 32.0f, 128.0f);
            }
            name.v = item->name.v;
            switch (name.c[0]) {
            case 'y':
                picture = 0x36;
                break;
            case 'c':
                picture = 0x37;
                break;
            case 'b':
                picture = 0x3A;
                break;
            case 'k':
                picture = 0x38;
                break;
            case 'w':
                picture = 0x3C;
                break;
            case 'g':
                picture = 0x39;
                break;
            case 'r':
                picture = 0x3B;
                break;
            case 'n':
                picture = 0x3D;
                break;
            default:
                picture = 0x3E;
                break;
            }
            func_00224820(vec_set(px + x + right, py + y + down + swing * 0.005f, 0.0f, 0.0f),
                          vec_set(size * 1.2f + swing * 0.005f, size * 1.2f + swing * 0.004f, 0.0f, 0.0f), picture, chosen + 5,
                          swing * 0.08726645f, color.v, 0);
            item++;
            slot++;
        }
    }
}
