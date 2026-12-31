#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "game.h"
#include "version.h"

/* The names are guesses. */
typedef struct {
    u8 pad00[0x20];
    VecUnion way;
    u8 pad30[0xC];
    s32 unk3C;
    u8 pad40[0x1D0];
    s32 kind;
    s32 unk214;
    s8 state;
    s8 unk219;
    s8 unk21A;
    s8 unk21B;
    u8 pad21C[4];
    s128 matrix[4];
    u8 pad260[0x84];
    s32 unk2E4;
    s32 unk2E8;
    s32 power;
    f32 radius;
    s32 unk2F4;
    s32 unk2F8;
    s32 unk2FC;
    u8 pad300[0x18];
    s32 unk318;
    u8 pad31C[0x14];
    VecUnion trail[12]; /* the first is the position */
    VecUnion speed;
} Shot;

typedef struct {
    s32 unk00[5];
    void (*hit)(Shot *, s128, s128, s32);
} ShotKind;

typedef struct {
    u8 pad00[0x10];
    s128 position;
    u8 pad20[0x14];
    s32 owner;
    void (*receiver)(s32);
    s32 unk3C;
    u8 pad40[0xC];
    f32 height;
} Target;

f32 float_cos(f32); /* the cosine */
s32 map_find_hulls(s128, f32, s32, s64 *, s32);
s32 object_flags(s32);
s32 func_001DA8F8(s32);
void func_001DABA8(s32);
s32 func_00279B00(VecUnion *, s32);
void shot_end(Shot *);
void shot_water_net_catch(Shot *, s32);
void shot_rccar_reset_trail(Shot *);
s32 player_get(s32);
u32 player_attack_next_number(void);

extern s32 D_003E08FC[];
extern ShotKind D_004D17D0[];

/* Message 8 as in send_message_8, with the answer. */
static inline s32 ask_message_8(s32 who, s32 a, s32 b, s32 c, s32 d, s128 e, s128 f) {
    s32 answer = 0;

    if (*(s32 *) (who + 0x3C) != 0) {
        s128 result;

        script_begin();
        script_push(script_int(a));
        script_push(script_int(b));
        script_push(script_int(c));
        script_push(script_int(d));
        script_push(e);
        script_push(f);
        result = ((s128 (*)(s32, s32, s128)) SCRIPT_RECEIVER(who))(who, 8, (s128) 0);
        script_end();
        answer = low_word(result);
    }
    return answer;
}

static inline s64 object_id(void *object) {
    return (u32) object;
}

/* One step of a shot: what it hits. */
void shot_message6(Shot *shot) {
    s64 hits[32];
    VecUnion at, length, length2;
    ShotKind *entry;
    s64 player;
    s32 i, count;
    s32 owner;

    owner = player_get(0);
    if (shot->state == 0) {
        return;
    }
    if (D_003B20A0.pause != 0 && !(D_003B20A0.pause & 8)) {
        return;
    }
    entry = &D_004D17D0[shot->kind];
    if (shot->unk318 != 0) {
        shot->unk318--;
    }
    if (shot->unk21B != 0) {
        s32 n;

        for (n = 0; n < 12; n++) {
            shot->trail[n].v = shot->matrix[3];
        }
        shot->way.v = mat_apply(shot->matrix, vec_axis_z());
        shot->speed.v = 0;
        if (shot->kind == 6) {
            shot_rccar_reset_trail(shot);
        }
        shot->unk21B = 0;
    }
    player = object_id((void *) owner);
    if ((shot->state == 1 || shot->state == 2) && shot->kind != 5 && shot->kind != 3 && shot->kind != 9 && shot->unk2F8 == 0) {
        shot->unk2F8 = func_00279B00(shot->trail, 0);
        if (shot->unk2F8 == 1) {
            if (shot->kind == 1) {
                entry->hit(shot, shot->trail[0].v, shot->way.v, 0);
            } else if (shot->kind == 6) {
                send_message_8((s32) shot, 0, owner, 1, 1, 0, 0);
            } else if (shot->kind != 4) {
                shot->state = 3;
                shot->unk2E4 = FRAMES(60);
                shot->speed.v = 0;
            } else {
                shot_end(shot);
                return;
            }
        }
    }
    if (shot->state == 4) {
        if (shot->unk2FC & 1) {
            s32 power = 10;
            f32 radius = float_cos((1.0f - shot->unk2FC * 0.05f) * 2.2689276f - 1.5707963f) * 9.9999991f + 4.9999996f;

            if (shot->kind == 6) {
                f32 factor;

                if (D_003E08FC[0] != 4) {
                    power = 1;
                    factor = 0.75f;
                } else {
                    factor = 1.2f;
                }
                radius *= factor;
            }
            count = map_find_hulls(shot->trail[0].v, radius, 0x20, hits, 32);
            for (i = 0; i < count; i++) {
                s32 other = (s32) hits[i];

                if (other != (s32) player) {
                    player_attack_next_number();
                    send_message_8(other, (u64) hits[i] >> 32, (s32) shot, power, 1, shot->trail[0].v, 0);
                }
            }
        }
        if (--shot->unk2FC <= 0) {
            shot_end(shot);
        }
        return;
    }
    if (shot->kind == 5 || shot->kind == 6 || shot->kind == 3) {
        f32 radius;
        s32 what;

        what = shot->kind == 5 ? 9 : shot->kind == 6 ? 7 : 2;
        at.v = shot->trail[0].v;
        radius = 4.9999996f;
        if (shot->kind == 6) {
            at.f[1] += 1.4999999f;
            radius = 3.9999998f;
        }
        count = map_find_hulls(at.v, radius, 0x10, hits, 32);
        if (count != 0) {
            for (i = 0; i < count; i++) {
                s64 id = hits[i];

                send_message_11((s32) id, id >> 32, (s32) shot, what, shot->trail[0].v, shot->speed.v);
            }
        }
    }
    if (*(s32 *) (owner + 0x364) != 0x30 && (shot->kind == 3 || shot->kind == 9)) {
        length.v = vec_length(shot->speed.v);
        if (length.f[0] > 0.69999993f) {
            f32 scale = 0.99999995f;

            if (shot->kind == 9) {
                scale = 2.4999998f;
            }
            count = map_find_hulls(shot->trail[0].v, scale * shot->radius * 1.5f, 0x20, hits, 32);
            for (i = 0; i < count; i++) {
                s32 other = (s32) hits[i];

                if (other != (s32) player && other != (s32) object_id(shot) && ((Target *) other)->receiver == func_001DABA8) {
                    s32 object = ((Target *) other)->owner;

                    if (func_001DA8F8(object) != 0 && (object_flags(object) & 8)) {
                        shot_water_net_catch(shot, other);
                        return;
                    }
                }
            }
        }
    }
    if (!((u32) shot->kind < 3 || shot->kind == 5 || shot->kind == 4 || shot->kind == 7 || shot->kind == 8 || shot->kind == 9)) {
        if (shot->kind != 6) {
            return;
        }
        length2.v = vec_length(shot->speed.v);
        if (!(length2.f[0] > 0.3f)) {
            return;
        }
    }
    if (shot->state == 1) {
        s32 hit = 0;
        s32 marks = 0;
        s128 place = shot->trail[0].v;
        f32 radius = 5.9999996f;

        if (shot->kind == 8) {
            radius = 9.9999991f;
        }
        count = map_find_hulls(place, radius, 0x20, hits, 32);
        for (i = 0; i < count; i++) {
            s32 other = (s32) hits[i];
            s32 wanted = 1;

            if (other != (s32) player && other != (s32) object_id(shot)) {
                s32 power = shot->kind == 1 ? 10 : shot->power;

                if (shot->kind == 9 && ((Target *) other)->receiver == func_001DABA8) {
                    s32 object = ((Target *) other)->owner;

                    if (func_001DA8F8(object) != 0) {
                        s32 bit = object_flags(object) & 8;

                        wanted = bit == 0;
                    }
                }
                if (wanted && shot->unk318 == 0) {
                    s32 answer = ask_message_8(other, (u64) hits[i] >> 32, (s32) shot, power, 1, shot->trail[0].v, shot->speed.v);

                    if (answer & 3) {
                        hit = 1;
                        if (shot->kind == 6) {
                            place = vec_add_xyz(((Target *) other)->position, vec_set(0.0f, ((Target *) other)->height * 0.5f, 0.0f, 0.0f));
                            place = vec_scale_xyz(vec_add_xyz(shot->trail[0].v, place), 0.5f);
                        }
                    }
                    if (answer & 2) {
                        marks++;
                    }
                }
            }
        }
        if (hit) {
            entry->hit(shot, place, vec_normalize(shot->way.v), marks > 0 ? 2 : 1);
        }
    }
}
