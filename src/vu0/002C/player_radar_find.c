#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "float_minmax.h"
#include "angles.h"

/* What the function shows of the structures. The names are guesses. */
typedef struct {
    u8 pad0[0x8A0];
    s128 position;
    u8 pad8B0[0x544];
    s32 countA;
    s32 idsA[16];
    f32 ranksA[16];
    u8 padE78[0x180];
    s32 idsB[4];
    f32 ranksB[4];
    s32 countB;
} Player;
typedef struct {
    u8 pad0[0x10];
    s128 position;
} Thing;

s32 func_001C5668(s32 *, s32, s128, s32);
s32 func_001C57B8(s32);
Thing *func_001DA978(s32);

/* Collects the things of a kind around the player that lie in the given direction, the nearest first: at most sixteen, or four of
   the kind 3. The rank of a thing is made of its height, its distance and its angle. */
s32 player_radar_find(Player *player, s32 which, s128 way, f32 radius, f32 high, f32 low, f32 limit) {
    s32 found[32];
    s128 position = player->position;
    s32 n, most, i, k, number;
    s32 *count, *ids;
    f32 *ranks;
    s32 thing;

    if (which == 0) {
        count = &player->countA;
        ranks = player->ranksA;
        ids = player->idsA;
        n = func_001C5668(found, which, (s128) 0, 32);
        most = 16;
        n += func_001C5668(found + n, 1, (s128) 0, 32 - n);
        n += func_001C5668(found + n, 2, (s128) 0, 32 - n);
    } else {
        ids = player->idsB;
        ranks = player->ranksB;
        count = &player->countB;
        most = 4;
        n = func_001C5668(found, 3, (s128) 0, 32);
    }
    number = 0;
    for (i = 0; i < most; i++) {
        ids[i] = 0;
        ranks[i] = 0.0f;
    }
    if (n == 0) {
        *count = 0;
        return 0;
    }
    for (i = 0; i < n; i++) {
        s128 place = func_001DA978(func_001C57B8(found[i]))->position;
        f32 ground = low_float(prot3w(position));
        f32 height = low_float(prot3w(place)) - ground;
        f32 range = float_abs(high - low);
        f32 up, distance, far, angle, side;
        s128 to;

        if (range == 0.0f) {
            continue;
        }
        if (height > high) {
            continue;
        }
        if (height < low) {
            continue;
        }
        up = float_clamp(float_abs(height) / range, 0.0f, 1.0f);
        distance = vec_x(vec_length(vec_sub(place, position)));
        if (radius > 0.0f) {
            if (distance > radius) {
                continue;
            }
            far = float_clamp(distance / radius, 0.0f, 1.0f);
        } else {
            far = distance * 0.0001f;
        }
        to = vec_normalize(vec_with_y(vec_sub(place, position), 0.0f));
        angle = angle_zx(-low_float(pcpyud_a0(way)), low_float(way));
        angle = angle_wrap(angle_zx(-low_float(pcpyud_a0(to)), low_float(to)) - angle);
        if (angle < -limit) {
            continue;
        }
        if (angle > limit) {
            continue;
        }
        side = float_clamp(angle / limit, 0.0f, 1.0f);
        ids[number] = found[i];
        ranks[number] = up * 3.0f + far + side * 3.0f;
        number++;
        if (number >= most) {
            break;
        }
    }
    *count = number;
    if (number <= 0) {
        return 0;
    }
    for (i = 0; i < number - 1; i++) {
        s32 best = i;
        f32 rank = ranks[i];

        for (k = i + 1; k < number; k++) {
            if (ranks[k] < rank) {
                rank = ranks[k];
                best = k;
            }
        }
        if (i < best) {
            s32 id = ids[i];
            f32 r = ranks[i];

            ids[i] = ids[best];
            ranks[i] = ranks[best];
            ids[best] = id;
            ranks[best] = r;
        }
    }
    if (number >= 2) {
    thing = func_001C57B8(ids[0]);
    if (thing != 0) {
        position = func_001DA978(thing)->position;
        for (i = 1; i < number; i++) {
            thing = func_001C57B8(ids[i]);
            if (thing != 0 && vec_x(vec_length(vec_sub(func_001DA978(thing)->position, position))) > 100.0f) {
                ids[i] = 0;
                ranks[i] = 0.0f;
            }
        }
    }
    }
    return number;
}
