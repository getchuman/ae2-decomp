#include "common.h"
#include "m2c_macros.h"
#include "handle.h"
#include "mmi.h"
#include "vu0.h"
#include "sprite.h"
#include "game.h"
#include "version.h"

/* What the function shows of the structures. The names are guesses. */
typedef struct {
    /* 0x00 */ VecUnion name;
    /* 0x10 */ f32 x;
    /* 0x14 */ f32 y;
    /* 0x18 */ s32 width;
    /* 0x1C */ s32 height;
    /* 0x20 */ f32 from_x;
    /* 0x24 */ f32 from_y;
    /* 0x28 */ s16 state;
    /* 0x2A */ s16 time;
    /* 0x2C */ s32 start;
    /* 0x30 */ s32 age;
    /* 0x34 */ u16 u;
    /* 0x36 */ u16 v;
    /* 0x38 */ u16 u2;
    /* 0x3A */ u16 v2;
    /* 0x3C */ Sprite *sprite;
    /* 0x40 */ s32 active;
    /* 0x44 */ s32 sound;
    /* 0x48 */ s32 sound_age;
    /* 0x4C */ u8 pad4C[0x4];
} Item; /* size 0x50 */
typedef struct {
    /* 0x00 */ s32 time;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ u8 pad8[0x4];
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 stage;
    /* 0x14 */ f32 reach;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ u8 pad1C[0x4];
    /* 0x20 */ Handle unk20;
    /* 0x30 */ Handle unk30;
    /* 0x40 */ u8 pad40[0x50];
    /* 0x90 */ VecUnion unk90;
    /* 0xA0 */ u8 padA0[0x50];
    /* 0xF0 */ VecUnion unkF0;
} Scene;
typedef struct {
    /* 0x00 */ u8 pad0[0x15];
    /* 0x15 */ s8 active;
    /* 0x16 */ u8 pad16[0x6E];
    /* 0x84 */ s32 stage;
} Session;

void func_0018F4A0(void);
void func_0018F4E0(void);
void func_00193238(s64);
void func_00193DB0(void);
void mode_request(s32);
void map_request(s32);
f32 float_cos(f32); /* the cosine */
void movie_select(s32);
void movie_set_next(s32, s32);
void movie_mark_seen(s32);
s32 movie_was_seen(s32);
void mode_norma_items_fly_out(void);
void mode_norma_camera_update(void);
void mode_norma_pipocchi_update(void);
void mode_norma_player_update(void);
void mode_norma_background_update(void);
void mode_norma_record_draw(void);
s32 sound_play(s32);
s32 sound_play_levels(s32, s32, s32);
void func_001C8880(void);
void fade_start(s32, s32, s128);
void func_0026CA90(Handle *, f32);
s32 pipocchi_is_present(void);
void stage_draw(s32);
void model_queue_draw(void);
void depth_list_draw_number(s32);
extern Item D_003DFA10[];
extern Scene D_003DFF60;
extern u64 D_003E01C0[];

#define SESSION ((Session *) &D_003B20A0)
#define VEC(field) (*(VecUnion *) &(field))

static inline s128 vec_limit(s128 v, f32 max) {
    f32 d = vec_x(vec_length(v));

    if (max < d) {
        v = vec_scale(v, max / d);
    }
    return v;
}
static inline s128 vec_step(s128 to, s128 from, f32 most) {
    return vec_add(from, vec_limit(vec_sub(to, from), most));
}

/* One step of the screen before a stage: the pictures move to their places, then a button or enough time leads on. */
void mode_norma_update(void) {
    s32 i;

    for (i = 0; i < 16; i++) {
        Item *item = &D_003DFA10[i];
        Sprite *sprite = item->sprite;

        if (sprite == NULL) {
            continue;
        }
        item->age++;
        if (item->age < item->start) {
            VEC(sprite->unk40).v = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
            item->time = 0;
            continue;
        }
        item->time++;
        if (item->sound != 0 && item->age == item->sound_age) {
            sound_play(item->sound);
        }
        switch (item->state) {
        case 1:
            if (item->from_x < 1.0f) {
                item->from_y += 0.010f;
                if (item->from_y > 0.10f) {
                    item->from_y = 0.10f;
                }
            } else if (item->from_x > 1.0f) {
                item->from_y -= 0.010f;
                if (item->from_y < -0.10f) {
                    item->from_y = -0.10f;
                }
            }
            item->from_x += item->from_y;
            if (item->from_x < 1.0f && item->from_y < 0.0f) {
                item->from_x = 1.0f;
                item->state = 0;
            }
            VEC(sprite->unk10).v = vec_set(item->x, item->y, 0.0f, 0.0f);
            VEC(sprite->unk40).v = vec_set(item->from_x, item->from_x, 0.0f, 0.0f);
            sprite->unk88 = 0.0f;
            sprite->unk8C = 0.0f;
            break;
        case 2: {
            VecUnion at, to, half;

            at.v = vec_set(item->x, item->y, 0.0f, 0.0f);
            to.v = vec_set(item->from_x, item->from_y, 0.0f, 0.0f);
            half.v = vec_lerp(at.v, to.v, 0.5f);
            item->x = half.f[0];
            item->y = half.f[1];
            VEC(sprite->unk40).v = vec_set(1.0f, 1.0f, 0.0f, 0.0f);
            VEC(sprite->unk10).v = vec_set(item->x, item->y, 0.0f, 0.0f);
            break;
        }
        case 3: {
            VecUnion at, to, next;

            at.v = vec_set(item->x, item->y, 0.0f, 0.0f);
            to.v = vec_set(item->from_x, item->from_y, 0.0f, 0.0f);
            next.v = vec_step(to.v, at.v, 0.02f);
            item->x = next.f[0];
            item->y = next.f[1];
            VEC(sprite->unk40).v = vec_set(1.0f, 1.0f, 0.0f, 0.0f);
            VEC(sprite->unk10).v = vec_set(item->x, item->y, 0.0f, 0.0f);
            break;
        }
        case 4: {
            s32 color;

            item->from_x += 3.0f;
            item->from_y += 1.0f;
            if (item->from_x > 128.0f) {
                item->from_x = 128.0f;
            }
            color = ((s32) item->from_x << 24) | 0x808080;
            sprite->color[0] = color;
            sprite->color[1] = color;
            sprite->color[2] = color;
            sprite->color[3] = color;
            VEC(sprite->unk10).v = vec_set(item->x, item->y, 0.0f, 0.0f);
            if (item->from_y > 40.0f) {
                sprite->unk88 = 0.0f;
                sprite->unk8C = 0.0f;
            } else {
                sprite->unk88 = (f32) (D_003B20A0.frame % 31) * 25.132741f * 0.032258064f;
                sprite->unk8C = 0.0f;
            }
            VEC(sprite->unk40).v = vec_set(1.0f, 1.0f, 0.0f, 0.0f);
            break;
        }
        case 5: {
            f32 x, y;

            if (item->from_x < 1.0f) {
                item->from_y += 0.010f;
                if (item->from_y > 0.10f) {
                    item->from_y = 0.10f;
                }
            } else if (item->from_x > 1.0f) {
                item->from_y -= 0.010f;
                if (item->from_y < -0.10f) {
                    item->from_y = -0.10f;
                }
            }
            item->from_x += item->from_y;
            if (item->from_x < 1.0f && item->from_y < 0.0f) {
                item->from_x = 1.0f;
            }
            x = item->x + float_cos((f32) (D_003DFF60.time % 180) * 6.2831851f * 0.0055555553f - 1.5707963f) * 0.010f;
            y = item->y + float_cos((f32) (D_003DFF60.time % 130) * 6.2831851f * 0.0076923073f - 1.5707963f) * 0.012f;
            VEC(sprite->unk10).v = vec_set(x, y, 0.0f, 0.0f);
            VEC(sprite->unk40).v = vec_set(item->from_x, item->from_x, 0.0f, 0.0f);
            break;
        }
        case 6: {
            f32 left = 90 - item->time;
            f32 size, x, y;

            if (left < 0.0f) {
                left = 0.0f;
            }
            size = 3.0f - float_cos(left * 6.2831851f * 0.011111111f) * 2.0f + float_cos((f32) item->time * 6.2831851f * 0.008333333f - 1.5707963f) * 0.05f;
            VEC(sprite->unk40).v = vec_set(size, size, 0.0f, 0.0f);
            x = item->x + float_cos(left * -7.8539811f * 0.011111111f - 1.5707963f) * 0.10f;
            y = item->y + float_cos(left * -7.8539811f * 0.011111111f - 1.5707963f) * 0.3f + float_cos((f32) (D_003DFF60.time % 110) * 6.2831851f * 0.009090909f - 1.5707963f) * 0.02f;
            VEC(sprite->unk10).v = vec_set(x, y, 0.0f, 0.0f);
            sprite->unk88 = float_cos((f32) (D_003DFF60.time % 120) * 6.2831851f * 0.008333333f - 1.5707963f) * 0.10f;
            sprite->unk8C = 0.0f;
            break;
        }
        }
    }
    mode_norma_camera_update();
    mode_norma_background_update();
    if (pipocchi_is_present()) {
        mode_norma_pipocchi_update();
    }
    mode_norma_player_update();
    if (D_003DFF60.unkC > 0) {
        D_003DFF60.reach = 100.0f;
        if (pipocchi_is_present() < 3) {
            D_003DFF60.unk90.v = vec_add_to_z(D_003DFF60.unk90.v, -5.0f);
        }
        D_003DFF60.unkF0.v = vec_add_to_z(D_003DFF60.unkF0.v, -5.0f);
        D_003DFF60.unk18++;
    }
    func_0018F4A0();
    func_0018F4E0();
    stage_draw(1);
    func_00193238(100);
    func_001C8880();
    model_queue_draw();
    depth_list_draw_number(0);
    stage_draw(6);
    depth_list_draw_number(1);
    func_00193DB0();
    mode_norma_record_draw();
    if (D_003DFF60.time > FRAMES(120) && D_003DFF60.unkC == 0) {
        if (D_003E01C0[0] & 0x600800000000) {
            sound_play(2);
            sound_play_levels(8, 0x800, 0x800);
            sound_play_levels(9, 0x800, 0x800);
            D_003DFF60.unkC = FRAMES(120);
            mode_norma_items_fly_out();
        } else if (D_003DFF60.time == FRAMES(479)) {
            sound_play_levels(8, 0x800, 0x800);
            sound_play_levels(9, 0x800, 0x800);
            D_003DFF60.unkC = FRAMES(120);
            mode_norma_items_fly_out();
        }
    }
    if (D_003DFF60.unkC == FRAMES(120)) {
        fade_start(0, FRAMES_DOWN(118), vec_words(1, 0, 0, 0));
        if (D_003B20A0.unkCC) {
            func_0026CA90(&D_003DFF60.unk20, 0.0f);
            func_0026CA90(&D_003DFF60.unk30, 0.0f);
        }
    }
    if (D_003DFF60.unkC != 0) {
        D_003DFF60.unkC--;
        if (D_003DFF60.unkC <= 0) {
            if (SESSION->active && SESSION->stage == 26 && !movie_was_seen(3)) {
                movie_select(3);
                movie_mark_seen(3);
                movie_set_next(3, 26);
                mode_request(11);
            } else {
                map_request(SESSION->stage);
                mode_request(3);
            }
        }
    }
    D_003DFF60.time++;
    D_003DFF60.unk18++;
}
