#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "game.h"

/* The names are guesses. */
typedef struct {
    u8 pad0[0x8A0];
    VecUnion pos;
    u8 pad8B0[0x30];
    VecUnion way;
    u8 pad8F0[0x7D4];
    s32 unk10C4;
} Object;

void mat_turn_y(void *, f32);
s32 map_hit_line(s128, s128, s128 *, s128 *, s32, s64);
void player_clear_camera_at(Object *, f32);
void player_clear_camera_fixed(Object *);

extern f32 D_00536668;
extern VecUnion D_005DFA00, D_005DFA10, D_005DFA20, D_005DFA30, D_005DFA50;

/* matching device: vec_with_y of mmi.h, but with the result in the register of the lower half, as in vec_with_word_x there. */
static inline s128 vec_put_y(s128 v, f32 y) {
    s128 low, high;

    __asm__("pextlw %0,%2,%1" : "=r"(low) : "r"(v), "r"(y));
    high = pcpyud(v, v);
    __asm__("pcpyld %0,%2,%1" : "=r"(v) : "r"(low), "r"(high));
    return v;
}

/* Looks for a direction in which the camera has room behind the object: up to 20 turns, first at any distance. */
void player_clear_find_camera(Object *object) {
    VecUnion hit, normal, hit2, normal2;
    s32 found, pass;
    s128 way, place;
    s32 i, front, above;
    f32 length;

    found = 0;
    way = vec_scale(object->way.v, -1.0f);
    D_005DFA00.v = way;
    if (map_hit_line(object->pos.v, vec_add(object->pos.v, vec_only_y(50.0f)), &hit.v, &normal.v, 7, (u32) object) == 0 && D_003B20A0.map != 16) {
        for (pass = 0; pass < 2; pass++) {
            D_005DFA00.v = way;
            for (i = 0; i < 20; i++) {
                D_00536668 = 50.0f;
                player_clear_camera_at(object, 1.0f);
                front = map_hit_line(D_005DFA50.v, vec_add(D_005DFA30.v, vec_with_length(vec_with_y(vec_sub(D_005DFA50.v, D_005DFA30.v), 0.0f), -5.9999998f)), &hit.v, &normal.v, 7, (u32) object);
                above = map_hit_line(D_005DFA30.v, vec_add(D_005DFA30.v, vec_only_y(25.0f)), &hit2.v, &normal2.v, 7, (u32) object);
                if (front == 0 && above == 0) {
                    found = 1;
                    break;
                }
                if (front == 2) {
                    place = vec_add_xyz(hit.v, vec_scale(vec_normalize(vec_with_y(vec_sub(D_005DFA50.v, D_005DFA30.v), 0.0f)), 10.0f));
                    length = vec_x(vec_length(vec_put_y(vec_sub(D_005DFA50.v, place), 0.0f)));
                    if (pass == 1 && length >= 30.0f) {
                        D_005DFA30.v = place;
                        found = 1;
                        D_00536668 = length;
                        break;
                    }
                    mat_turn_y((void *) 0x70003210, 0.31415922f);
                    D_005DFA00.v = mat_apply((void *) 0x70003210, D_005DFA00.v);
                    D_005DFA00.v = vec_normalize(D_005DFA00.v);
                }
            }
            if (found) {
                break;
            }
        }
    }
    object->way.v = D_005DFA00.v;
    if (!found) {
        player_clear_camera_fixed(object);
        D_005DFA20.v = D_005DFA10.v = object->pos.v;
    }
}
