#include "common.h"
#include "version.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"
#include "sprite.h"
#include "game.h"

#define VEC(field) (*(VecUnion *) &(field))

typedef struct lua_State lua_State;

const char *lua_tostring(lua_State *, s32);
f64 lua_tonumber(lua_State *, s32);
void func_00173940(s128, s128, s128);
Sprite *sprite_new(s32);
s128 name_from_text(const char *);
void func_001C9C38(Matrix *, s32);
s128 camera_eye(s32);
s32 effect_make_on(s128, s32, f32);
s32 arr_find(s128, s32);
void arr_set_motion_time(s32, f32);
void func_00345418(s32, s32);
void arr_change(s32, s128);
void arr_hide(s32);
void arr_unhide(s32);
s32 texture_find(s128);
extern s128 D_004F9110[], D_004F9120[], D_004F9130[], D_004F9140[], D_004F9150[], D_004F9160[], D_004F9170[], D_004F9180[], D_004F9190[];
extern s128 D_004F91A0[], D_004F91B0[], D_004F91C0[], D_004F91D0[], D_004F91E0[], D_004F91F0[], D_004F9200[], D_004F9210[], D_004F9220[], D_004F9230[];
extern s8 D_003E06A4[];

/* The x axis and the y axis. The steps of the two stand between each other: a guess from the order in the game. */
static inline void set_axes_xy(s128 *row) {
    s128 zero = 0;
    s128 right, up, high;

    right = pextlw(1.0f, zero);
    high = pcpyud(zero, zero);
    __asm__("pextlw %0,%2,%1" : "=r"(up) : "r"(zero), "r"(1.0f));
    right = prot3w(right);
    up = pcpyld(high, up);
    __asm__("pcpyld %0,%2,%1" : "=r"(right) : "r"(right), "r"(high));
    row[0] = right;
    row[1] = up;
}

/* 1 if the name begins with the pattern. arr_start_motion */
static inline s32 matches(s128 pattern, s128 name) {
    s128 mask = pceqb_a0(pceqb_a0(pattern));

    return vec_equal(pattern, pand(mask, name));
}

static inline void set_layer(Sprite *sprite, s32 first, s32 layer) {
    sprite->unk4 = first;
    sprite->unk8 = layer;
}

static inline void set_image(Sprite *sprite, s32 first, s32 layer, s32 image) {
    sprite->unkC = image;
    set_layer(sprite, first, layer);
}

static inline void set_part(Sprite *sprite, s32 u, s32 v, s32 width, s32 height) {
    sprite->unk80 = u << 4;
    sprite->unk82 = v << 4;
    sprite->unk84 = width << 4;
    sprite->unk86 = height << 4;
}

/* A script asks for an effect by its name; what the other arguments mean depends on it. */
s32 demo_special(lua_State *state) {
    s128 name = name_from_text(lua_tostring(state, 1));

    if (matches(D_004F9110[0], name)) {
        VecUnion eye, place;
        Matrix matrix;

        eye.f[0] = lua_tonumber(state, 2);
        eye.f[1] = lua_tonumber(state, 3);
        eye.f[2] = lua_tonumber(state, 4);
        eye.f[3] = 1.0f;
        place.v = camera_eye(-1);
        set_axes_xy(matrix.row);
        matrix.row[2] = vec_normalize(vec_sub(place.v, eye.v));
        func_001C9C38(&matrix, 1);
        matrix.row[3] = eye.v;
        effect_make_on(name, (s32) &matrix, 1.0f);
    } else if (vec_equal(name, D_004F9120[0])) {
        s32 i;

        for (i = 0; i < 4; i++) {
            s32 slot = arr_find(D_004F9130[0], i);

            if (slot >= 0) {
                arr_change(slot, D_004F9140[0]);
            }
        }
        for (i = 0; i < 4; i++) {
            s32 slot = arr_find(D_004F9150[0], i);

            if (slot >= 0) {
                arr_change(slot, D_004F9160[0]);
            }
        }
    } else if (vec_equal(name, D_004F9170[0])) {
        s32 slot = arr_find(D_004F9180[0], 0);

        if (slot >= 0) {
            arr_change(slot, D_004F9190[0]);
        }
    } else if (matches(D_004F91A0[0], name)) {
        VecUnion from, to;

        from.f[0] = lua_tonumber(state, 2);
        from.f[1] = lua_tonumber(state, 3);
        from.f[2] = lua_tonumber(state, 4);
        from.f[3] = 1.0f;
        to.f[0] = lua_tonumber(state, 5);
        to.f[1] = lua_tonumber(state, 6);
        to.f[2] = lua_tonumber(state, 7);
        to.f[3] = 1.0f;
        func_00173940(vec_equal(name, D_004F91B0[0]) ? D_004F91C0[0] : D_004F91D0[0], from.v, to.v);
    } else if (matches(D_004F91E0[0], name)) {
        Sprite *sprite = sprite_new(0);
        s32 image = texture_find(name_from_text(lua_tostring(state, 2)));

        set_image(sprite, 1, 10, image);
        VEC(sprite->unk10).v = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
        VEC(sprite->unk30).v = vec_set(1.0f / D_003B20A0.width_ratio, (448.0f / SCREEN_HEIGHT), 0.0f, 0.0f);
        if (D_003E06A4[0]) {
            set_part(sprite, 0x10, 0x20, 0x1E0, 0x1C0);
        } else {
            set_part(sprite, 0x20, 0x20, 0x1C0, 0x1C0);
        }
        sprite = sprite_new(2);
        set_colors(sprite, vec_set(69.0f, 164.0f, 0.0f, 53.0f));
        sprite->unk8 = 9;
        sprite->unk4 = 1;
    } else if (matches(D_004F91F0[0], name)) {
        Sprite *sprite = sprite_new(0);
        s32 image = texture_find(name_from_text(lua_tostring(state, 2)));

        set_image(sprite, 1, 10, image);
        VEC(sprite->unk10).v = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
        sprite->unk70 = 10;
        VEC(sprite->unk30).v = vec_set(1.0f / D_003B20A0.width_ratio, 1.0f, 0.0f, 0.0f);
        if (D_003E06A4[0]) {
            set_part(sprite, 0, 0, 0x200, 0x180);
        } else {
            set_part(sprite, 0, 0, 0x200, 0x180);
        }
    } else if (vec_equal(D_004F9200[0], name)) {
        Sprite *sprite = sprite_new(0);
        s128 picture = name_from_text(lua_tostring(state, 2));
        s32 alpha = lua_tonumber(state, 3);
        s32 image = texture_find(picture);
        s32 color;

        set_image(sprite, 1, 10, image);
        VEC(sprite->unk10).v = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
        VEC(sprite->unk30).v = vec_set(1.0f / D_003B20A0.width_ratio, 1.0f, 0.0f, 0.0f);
        color = (alpha << 24) | 0x808080;
        sprite->color[0] = color;
        sprite->color[1] = color;
        sprite->color[2] = color;
        sprite->color[3] = color;
        set_part(sprite, 0, 0, 0x200, 0x200);
#ifndef VERSION_SCPS_15025
    } else if (vec_equal(D_004F9210[0], name)) {
        s32 step = lua_tonumber(state, 2);
        s32 first = arr_find(D_004F9220[0], 0);
        s32 second = arr_find(D_004F9230[0], 0);

        if (step == 0) {
            arr_set_motion_time(first, 0.0f);
            func_00345418(first, 0);
            arr_hide(first);
            arr_set_motion_time(second, 0.0f);
            func_00345418(second, 0);
            arr_hide(second);
        } else if (step == 1) {
            arr_unhide(first);
            arr_unhide(second);
        } else {
            func_00345418(first, 1);
            func_00345418(second, 1);
        }
#endif
    }
    return 0;
}
