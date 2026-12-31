#include "common.h"
#include "mmi.h"
#include "vu0.h"

/* An element of D_003E01C0. unk10 and unk50 are turned into directions in player_read_sticks. */
typedef struct {
    u8 pad0[0x10];
    s128 unk10, unk20;
    f32 unk30;
    s8 unk34;
    u8 pad35[0x1B];
    s128 unk50, unk60;
    f32 unk70;
    s8 unk74;
    u8 pad75[0x1B];
} Stick;

typedef struct {
    u8 pad0[0x36C];
    s32 unk36C;
    u8 pad370[0x2];
    s8 unk372;
} Player;

Player *player_get(s32);
extern Stick D_003E01C0[];
extern s128 D_003DD380[];
extern VecUnion D_004D5310[], D_004D5320[], D_004D5330[], D_004D5340[];
extern f32 D_00535940, D_00535944, D_00535948, D_0053594C, D_00535950, D_00535954;
extern s8 D_00535958, D_00535959;

void player_read_sticks(void) {
    Player *player = player_get(0);
    VecUnion a, b;

    if (player->unk372 != 0) {
        D_00535940 = 0.0f;
        D_00535944 = 0.0f;
        D_00535948 = 0.0f;
        D_0053594C = 0.0f;
        D_004D5330[0].v = 0;
        D_004D5340[0].v = 0;
        D_004D5310[0].v = 0;
        D_004D5320[0].v = 0;
        D_00535958 = 0;
        D_00535959 = 0;
        return;
    }
    D_00535950 = D_00535940;
    D_00535954 = D_00535944;
    D_00535940 = D_003E01C0[player->unk36C].unk30;
    D_00535944 = D_003E01C0[player->unk36C].unk70;
    D_004D5330[0].v = pexcw(D_003E01C0[player->unk36C].unk10);
    D_004D5340[0].v = pexcw(D_003E01C0[player->unk36C].unk50);
    if (D_00535940 > 0.0f) {
        D_004D5310[0].v = mat_apply(D_003DD380, D_004D5330[0].v);
        D_004D5310[0].f[1] = 0.0f;
        D_00535958 = D_003E01C0[0].unk34 && D_00535940 > 0.1f;
    } else {
        D_00535958 = 0;
        D_004D5310[0].v = 0;
    }
    if (D_00535944 > 0.0f) {
        D_004D5320[0].v = mat_apply(D_003DD380, D_004D5340[0].v);
        D_004D5320[0].f[1] = 0.0f;
        D_00535959 = D_003E01C0[0].unk74 && D_00535944 > 0.1f;
    } else {
        D_00535959 = 0;
        D_004D5320[0].v = 0;
    }
    a.v = vec_dot(vec_normalize(D_003E01C0[0].unk20), vec_normalize(D_003E01C0[0].unk10));
    D_00535948 = a.f[0];
    b.v = vec_dot(vec_normalize(D_003E01C0[0].unk60), vec_normalize(D_003E01C0[0].unk50));
    D_0053594C = b.f[0];
}
