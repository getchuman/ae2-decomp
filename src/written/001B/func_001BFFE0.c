#include "common.h"
#include "float_minmax.h"
#include "mmi.h"
#include "game.h"
#include "globals/D_0054A8D0.h"
#include "version.h"

extern s32 D_003E06B0[];
extern s8 D_00534F00;
static s8 stages[10] = {9, 0, 10, 0, 11, 0, 12, 0, 13, 0};
extern s32 D_00534F04, D_005364AC;
void title_change_state(s32);
s32 func_001C9F90(void);
void fade_start(s32, s32, s128);
void background_color_set(s32, s32, s32, s32);
void pcm_set_volume_scaled(s32, f32);
void pcm_stop(void);
void movie_select(s32);
void movie_set_next(s32, s32);
void mode_request(s32);
void save_progress_reset(void);
void options_apply(void);
void func_0019BC10(void);
void func_0018DB10(s32);
void func_001BCD78(void);
void map_request(s32);
void movie_mark_seen(s32);

void func_001BFFE0(void) {
    s32 phase, start;
    T0054A8D0 *scene;

    D_0054A8D0.frame++;
    if (D_0054A8D0.unk24 == 3 && D_0054A8D0.frame > 0) {
        title_change_state(5);
        return;
    }
    start = func_001C9F90();
    if (!start) {
        fade_start(0, EUROPE(BY_VERSION(100, 30), 25), vec_words(1, start, start, start));
        background_color_set(0, 0, 0, 0);
    }
    if (func_001C9F90() == 1) {
        f32 t = float_clamp(D_0054A8D0.frame * EUROPE(BY_VERSION(0.010101011f, 0.03448276f), 1.0f / 24.0f), 0.0f, 1.0f);
        pcm_set_volume_scaled(D_003E06B0[0], 1.0f - t);
        if (D_0054A8D0.unk24) {
            /* Preserve the timing of the fade read. */
            f32 value = ((volatile T0054A8D0 *)&D_0054A8D0)->unk18;
            D_0054A8D0.unk18 = float_min((value + 0.025f) * 1.1f, 1.0f);
        }
    }
    phase = func_001C9F90();
    if (phase != 2) {
        return;
    }
    pcm_stop();
    scene = &D_0054A8D0;
    if (scene->unk24 == 0) {
        movie_select(stages[D_00534F04]);
        movie_set_next(1, 0);
        mode_request(11);
        D_00534F04 = (D_00534F04 + 1) % 10;
        return;
    } else switch (scene->unk24) {
    case 1:
        D_005364AC = 0;
        D_003B20A0.unk15 = 1;
        if (D_003B20A0.unkCD) {
            save_progress_reset();
            options_apply();
            D_003B20A0.unkCD = 0;
        }
        if (D_0054A8D0.timer) {
            func_0019BC10();
            D_00534F00 = 3;
        } else {
            func_0018DB10(1);
        }
        func_001BCD78();
        if (D_0054A8D0.timer) {
            D_003B20A0.unk84 = 10;
            map_request(10);
            /* Preserve the transition call. */
            do {
                mode_request(2);
            } while (0);
            return;
        }
        break;
    case 2:
        D_003B20A0.unk15 = 1;
        scene->state = 0;
        title_change_state(3);
        return;
    case 3:
    default:
        return;
    }
    movie_select(1);
    movie_mark_seen(1);
    movie_set_next(2, 10);
    /* Preserve the final transition call. */
    do {
        mode_request(11);
    } while (0);
}
