#include "common.h"

void mode_request(s32);
void map_request(s32);
void movie_select(s32);
void movie_set_next(s32, s32);
extern u32 D_005363C0;
extern volatile s32 D_005363C4;

#include "m2c_macros.h"
#include "mmi.h"
#include "matrix_stack.h"
#include "game.h"
#include "version.h"

Sprite *sprite_new(s32);
f32 float_cos(f32);
s32 texture_find_text(s32);
extern M2C_UNK D_004FAA98[];
#ifdef VERSION_SCES_50885
extern M2C_UNK D_EN_004FBC50[];
#endif
void background_color_set(s32, s32, s32, s32);
s128 func_001A4278(s32) __attribute__((pure));
s32 movie_selected(void) __attribute__((pure));
s32 movie_state(void) __attribute__((pure));
void mode_movie_subtitles(s32);
void mode_movie_border_draw(void);
extern s16 D_003DF1F2[][0x20];
extern s32 D_003E01C4[];
extern s32 D_00534804;
extern s32 D_00534814;
extern s32 D_00534844;

#ifdef VERSION_SCPS_15025
/* In the Japanese version both values are one structure. */
extern struct {
    s32 mode;
    s32 map;
} D_JP_00511440;
#define NEXT_MODE D_JP_00511440.mode
#define NEXT_MAP D_JP_00511440.map
#else
#define NEXT_MODE D_005363C0
#define NEXT_MAP D_005363C4
#endif

void mode_movie_next_mode(void) {
    switch (NEXT_MODE) {
#if !defined(VERSION_SCPS_15025) && !defined(VERSION_SCES_50885)
    case 0:
        mode_request(0);
        return;
#endif
    case 1:
        mode_request(1);
        return;
    case 3:
        map_request(NEXT_MAP);
        mode_request(3);
        return;
    case 12:
        map_request(NEXT_MAP);
        mode_request(0xC);
        return;
    case 2:
        D_003B20A0.unk84 = NEXT_MAP;
        mode_request(2);
        return;
#ifndef VERSION_SCPS_15025
    case 11:
        movie_select(0);
        movie_set_next(1, 0);
        mode_request(0xB);
        return;
#endif
    default:
        return;
    }
}

void mode_movie_start_blink(void) {
    f32 var_f2;
    s32 temp_s1;
    u32 temp_hi;
    Sprite *temp_v0;
    f32 var_f2x;
    temp_hi = (u32) ((s32) D_003B20A0.frame * 7) % 360U;
    if (temp_hi >= 0) {
        var_f2 = (f32) temp_hi;
    } else {
        var_f2x = 2.0f * (f32) ((temp_hi & 1) | (temp_hi >> 1));
    }
    temp_s1 = M2C_BITWISE(s32, M2C_BITWISE(f32, ((float_cos((var_f2 * 3.1415926f * 0.0055555553f) - 1.5707963f) * 54.0f) + 74.0f)));
    temp_v0 = sprite_new(0);
    temp_v0->unk4 = 1;
    temp_v0->unkC = texture_find_text((s32) (void *) EUROPE(D_004FAA98, D_EN_004FBC50));
    set_colors(temp_v0, color_set(128.0f, 128.0f, 128.0f, (f32) temp_s1));
    temp_v0->unk70 = 0x44;
    temp_v0->unk50 = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
    temp_v0->unk84 = 0x1010;
    temp_v0->unk86 = 0x210;
    temp_v0->unk80 = 0;
    temp_v0->unk82 = 0;
    temp_v0->unk30 = vec_set(0.5f, (32.0f / SCREEN_HEIGHT), 0.0f, 0.0f);
    temp_v0->unk10 = vec_set(0.5f, EUROPE(0.6428571f, 0.5625f), 0.0f, 0.0f);
}

void mode_movie_update(void) {
    VecUnion v;

    if (movie_state() == 2 && (u32) (movie_selected() - 9) < 5) {
        mode_movie_start_blink();
    }
    if (D_003DF1F2[D_00534804][0] != 0) {
        if (movie_state() == 2) {
            mode_movie_subtitles(D_00534844);
            if (D_00534804 == 8) {
                mode_movie_border_draw();
            }
            if (D_00534804 == 0) {
                background_color_set(0xFF, 0xFF, 0xFF, 0x80);
#if !defined(VERSION_SCPS_15025) && !defined(VERSION_SCES_50885)
            } else {
                background_color_set(0, 0, 0, 0x80);
#endif
            }
        }
        if (movie_state() == 0) {
            mode_movie_next_mode();
        }
    } else if ((D_003E01C4[0] & 8) || D_00534814++ >= 0x12D) {
        mode_movie_next_mode();
    } else {
        v.v = func_001A4278(-1);
    }
}
