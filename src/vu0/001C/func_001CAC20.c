#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"
#include "gs_packet.h"
#include "game.h"
#include "version.h"

/* The names in this file are guesses. */
typedef struct {
    u8 name[8]; /* of the picture */
    s8 kind;
} StageInfo;

typedef struct {
    StageInfo *info;
    s8 unk4[0x2C];
} StageRow;

/* An empty struct, a GNU extension. */
typedef struct {
} Nothing;

s128 name_from_text(const u8 *);
void packet_close(s32, s32);
s32 packet_open_direct(s32);
s32 texture_find(s128);
void texture_use(s32);
extern StageRow D_003AF9FC[];
extern s128 D_00503080[];

static inline s128 vec_scale_add(s128 v, f32 scale, s128 offset) {
    return vec_add(vec_scale(v, scale), offset);
}

/* The place in the picture (0 to 1) for a point of the square, turned by the top matrix. */
static inline s128 texture_at(s128 v) {
    return vec_scale_add(mat_apply(matrix_top(), v), 0.5f, vec_set(0.5f, 0.5f, 0.0f, 0.0f));
}

/* Pixels from the middle of the screen to the units of the graphics chip: sixteenths, the middle at 2048. */
static inline s16 to_fixed(f32 pixels) {
    return (u32) ((pixels + 2048.0f) * 16.0f);
}

/* The place in the picture for the next corner; returns the entry after it. */
static inline GsEntry *put_texture(GsEntry *entry, s128 at) {
    s64 place = low_long(at);

    entry->q = pcpyld(2, place);
    return entry + 1;
}

/* One corner; returns the entry after it. */
static inline GsEntry *put_corner(GsEntry *entry, f32 x, f32 y, s64 reg) {
    s32 px = to_fixed(x);
    s32 py = to_fixed(y);

    entry->h[0] = px;
    entry->h[1] = py;
    entry->w[1] = -1;
    entry->l[1] = reg;
    return entry + 1;
}

/* The same two for the last corner.
   matching device: the last arguments are empty and do nothing. Each leaves a mark in the compiler that takes a place in the first scheduling
   and writes no code; without them, the last corner gets other registers. */
static inline GsEntry *put_last_texture(GsEntry *entry, s128 at, Nothing a, Nothing b) {
    return put_texture(entry, at);
}

static inline GsEntry *put_last_corner(GsEntry *entry, f32 x, f32 y, s64 reg, Nothing a, Nothing b) {
    return put_corner(entry, x, y, reg);
}

/* Draws the stage's picture over the middle 512 x 448 pixels of the screen, turned by the top matrix. */
void func_001CAC20(void) {
    s32 stage = D_003B20A0.stage;
    s128 name;
    s128 at;
    GsEntry *packet;
    GsEntry *entry;

    if ((u32) (stage - 1) < 30) {
        name = name_from_text(D_003AF9FC[stage].info->name);
    } else {
        name = D_00503080[0];
    }
    texture_use(texture_find(name));

    packet = (GsEntry *) packet_open_direct(0x13);
    entry = &packet[1];
    entry->l[0] = 0;
    entry->l[1] = 0x47;
    entry = &packet[2];
    entry->l[0] = 0x44;
    entry->l[1] = 0x42;
    entry = &packet[3];
    entry->w[0] = 0x80000000;
    entry->f[1] = 1.0f;
    entry->l[1] = 1;
    entry = &packet[4];
    entry->l[0] = 0x54;
    entry->l[1] = 0;
    entry = &packet[5];

    at = vec_set(-1.2f, -1.0f, 0.0f, 1.0f);
    entry = put_texture(entry, texture_at(at));
    entry = put_corner(entry, -256.0f, -(SCREEN_HEIGHT / 2), 0xD);
    at = vec_set(1.2f, -1.0f, 0.0f, 1.0f);
    entry = put_texture(entry, texture_at(at));
    entry = put_corner(entry, 256.0f, -(SCREEN_HEIGHT / 2), 0xD);
    at = vec_set(-1.2f, 1.0f, 0.0f, 1.0f);
    entry = put_texture(entry, texture_at(at));
    entry = put_corner(entry, -256.0f, (SCREEN_HEIGHT / 2), 5);
    at = vec_set(1.2f, 1.0f, 0.0f, 1.0f);
    entry = put_last_texture(entry, texture_at(at), (Nothing) {}, (Nothing) {});
    entry = put_last_corner(entry, 256.0f, (SCREEN_HEIGHT / 2), 5, (Nothing) {}, (Nothing) {});

    packet->l[0] = (entry - packet - 1) | 0x1000000000008000LL;
    packet->l[1] = 0xE;
    packet_close((s32) entry, 1);
}
