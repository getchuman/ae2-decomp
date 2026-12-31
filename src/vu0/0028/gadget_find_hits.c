#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "script_stack.h"
#include "game.h"

/* The names are guesses. */
/* The id of an object: its address and a number. */
typedef union {
    s64 l;
    s32 w[2];
} Id;
typedef struct {
    u8 pad0[0x34];
    s32 unk34;
    s32 receiver;
    s32 unk3C;
} Object;
typedef struct {
    u8 pad0[0x20];
    s128 unk20;
    u8 pad30[0x334];
    s32 state;
    u8 pad368[0x1A8];
    s32 anim;
    u8 pad514[0x16C];
    s128 unk680;
    u8 pad690[0x1F4];
    f32 reach[2];
    s8 unk88C;
    u8 pad88D[0x223];
    Object *unkAB0;
    u8 padAB4[0x3C];
    s32 unkAF0;
    u8 padAF4[0x20];
    s32 mode;
    u8 padB18[0x78];
    s128 hands[3];
} Player;
typedef struct {
    u8 pad0[0x40];
    s8 unk40[3];
    u8 pad43[0x1D];
} Entry;

void func_001DABA8(s32);
s32 map_find_hulls(s128, f32, s32, s64 *, s32);
s32 object_flags(s32);
s32 func_001DA8F8(s32);
s32 player_getyou_start(Player *, s32);
Player *player_get(s32);

extern Entry D_004D1290[13];
extern s32 D_00535890;
extern s32 D_005D9BD0[32];
extern s64 D_005D9C50[32];
extern s128 D_005D9D50[32];

/* A message with an id, the sender, two numbers, a place and a direction. */
static inline s32 send(Object *object, s32 id, Player *from, s32 kind, s32 power, s128 at, s128 dir) {
    s32 r = 0;
    s128 answer;

    if (object->unk3C != 0) {
        script_begin();
        script_push(script_int(id));
        script_push(script_int((s32) from));
        script_push(script_int(kind));
        script_push(script_int(power));
        script_push(at);
        script_push(dir);
        answer = ((s128 (*)(Object *, s32, s128)) SCRIPT_RECEIVER(object))(object, 8, (s128) 0);
        script_end();
        r = low_word(answer);
    }
    return r;
}

static inline s32 same_id(s64 a, s64 b) {
    return (s32) a == (s32) b;
}

s32 gadget_find_hits(void) {
    Id found[32];
    Player *player = player_get(0);
    s64 self = (u32) player;
    s32 mode = player->mode;
    s32 i, side;
    Entry *entry = &D_004D1290[mode];
    s32 done, count;

    D_00535890 = 0;
    for (i = 0; i < 32; i++) {
        D_005D9BD0[i] = 0;
        D_005D9C50[i] = 0;
    }
    if (D_003B20A0.pause != 0 || player->state == 0x31 || player->state == 0x2D || player->state == 0x2E || player->state == 0x2F
        || player->state == 0x30 || player->state == 0x28 || player->state == 0x29 || player->state == 0x2A
        || player->state == 0x2B || player->state == 0x2C || player->state == 0x2D) {
        return 0;
    }
    if ((player->reach[0] > 0.0f || player->reach[1] > 0.0f) && player->unkAF0 == 0) {
        for (side = 0; side < 2; side++) {
            s32 hand = 1;
            s128 at;
            f32 reach;

            if (side) {
                hand = 2;
            }
            done = 0;
            count = 0;
            if (entry->unk40[hand] == 0) {
                continue;
            }
            at = player->hands[hand];
            if (player->mode == 2 && side == 0) {
                at = vec_add_xyz(vec_scale_xyz(player->hands[0], 0.7f), vec_scale_xyz(player->unk680, 0.3f));
            }
            reach = side == 0 ? player->reach[0] : player->reach[1];
            if (reach > 0.0f) {
                count = map_find_hulls(at, reach, 32, (s64 *) found, 32);
            }
            for (i = 0; i < count; i++) {
                Object *object = (Object *) (s32) found[i].l;

                if (same_id(found[i].l, self)) {
                    continue;
                }
                if (mode == 1 || mode == 11 || mode == 7 || mode == 4) {
                    s32 kind, r;

                    kind = mode == 4 ? 5 : mode == 11 ? 11 : mode == 7 ? 6 : 1;
                    if (mode == 1 && player->unk88C != 0 && object->receiver == (s32) func_001DABA8) {
                        s32 other = object->unk34;

                        if (func_001DA8F8(other) != 0 && !(object_flags(other) & 0xE)) {
                            continue;
                        }
                    }
                    r = send(object, (s32) ((u64) found[i].l >> 32), player, kind, 10, at, player->unk20);
                    if (r != 0) {
                        D_005D9BD0[D_00535890] = r;
                        D_005D9C50[D_00535890] = found[i].l;
                        D_005D9D50[D_00535890] = at;
                        if (++D_00535890 >= 32 || (r & 2)) {
                            done = 1;
                            break;
                        }
                    }
                } else if (mode == 2) {
                    if (object->receiver == (s32) func_001DABA8 && player->state != 0x30) {
                        s32 other = object->unk34;

                        if (func_001DA8F8(other) != 0 && (object_flags(other) & 8)) {
                            if (player->state == 0x17) {
                                player->unkAB0 = object;
                                player_getyou_start(player, 7);
                            } else if (player->anim == 0x96 || player->anim == 0x8C || player->anim == 0x8D || player->anim == 0x8E || player->anim == 0x8F
                                || player->anim == 0x90 || player->anim == 0x91 || player->anim == 0x92 || player->state == 0xB || player->state == 0xC) {
                                player->unkAB0 = object;
                                player_getyou_start(player, 8);
                            }
                            return 1;
                        }
                    }
                }
            }
            if (done) {
                return D_00535890;
            }
        }
    }
    return D_00535890;
}
