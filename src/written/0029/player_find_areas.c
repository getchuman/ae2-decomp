#include "common.h"

/* The names are guesses. */
typedef struct {
    u8 pad0[0x48C];
    u8 before[0x12];
    u8 change[0x12];
    u8 count[0x12];
    u8 pad4C2[2];
    void *who[0x12];
} Player;

typedef struct {
    u8 pad0[0x10];
    s128 position;
} Place;

s32 player_first(void);
s32 map_find_hulls(s128, f32, s32, s64 *, s32);
s32 func_001DB9E0(s32); /* what kind of thing it is, one bit each */

extern s32 D_004D41C0[]; /* the kinds of the places of the player, up to a negative one */

/* Notes which kinds of things the player touches: since how many frames, what changed (1 begun, 2 ended), and the thing itself. */
void player_find_areas(Player *player) {
    u8 now[0x12];
    s64 found[0x20];
    s32 in = 0;
    s32 n, i;

    n = map_find_hulls(((Place *) player_first())->position, 0.0f, 0x80, found, 0x20);
    for (i = 0; i < 0x12; i++) {
        now[i] = 0;
        player->who[i] = 0;
    }
    while (n != 0) {
        s32 who = found[--n];
        s32 on = 1; /* matching device: written as a number below, it is only loaded before the inner loop */
        s32 flags = func_001DB9E0(who);

        if (flags & 2) {
            in = 1;
        } else {
            for (i = 0; i < 0x12 && D_004D41C0[i] >= 0; i++) {
                if (flags & D_004D41C0[i]) {
                    now[i] = on;
                    player->who[i] = (void *) who;
                }
            }
        }
    }
    if (in) {
        now[5] = 0;
        player->who[5] = 0;
    }
    if (now[0x11]) {
        now[0x10] = 0;
        player->who[0x10] = 0;
    }
    for (i = 0; i < 0x12; i++) {
        if (player->before[i] != now[i]) {
            player->change[i] = 2 - now[i];
            player->count[i] = 0;
        } else {
            player->change[i] = 0;
        }
        player->before[i] = now[i];
        if (player->count[i] < 0xFF) {
            player->count[i]++;
        }
    }
}
