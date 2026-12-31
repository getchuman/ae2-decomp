#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "globals/D_003E0660.h"
#include "game.h"

void disc_update(void);
void sprite_list_skip(void);
void sprite_list_send(void);
void sprites_draw(void);
void dma_list_link(void);
void frame_send(void);
void func_00193060(void);
void func_0019B888(void);
void mode_change_update(void);
s32 mode_current(void);
void game_frame_sync(void);
void pause_timer_update(void);
void gs_set_display(s32);
void file_queue_run_function(void);
s32 file_queue_update(void);
s32 movie_state(void);
void movie_frame_update(void);
void movie_draw(void);
void pads_update(void);
void sounds_update(void);
void background_movie_update(void);
void vibration_update(void);
s32 gs_chain_start(void);
void gs_chain_finish(void);
void vu1_program_forget(void);
s32 fade_update(void);
void fade_draw(void);
void func_001CA2C0(void);
void windows_update(void);
void camera_apply(s32);
s32 camera_current(void);
void model_motions_update(void);
void textures_scroll(void);
void textures_frame_reset(void);
void model_packs_update(void);
void lights_delete_short(void);
void depth_lists_clear(void);
void FlushCache(s32);

typedef struct { void (*update)(void); u8 unk4[16]; } Entry;
extern Entry D_003DD038[];
extern M2C_UNK D_003DD560[];
extern struct { s32 count; } D_00534734;

s32 game_frame(void) {
    s32 result = 0;
    s32 mode;

    random_unit();
    game_frame_sync();
    gs_set_display((s32) (void *)D_003DD560);
    FlushCache(0);
    frame_send();
    pads_update();
    camera_apply(camera_current());
    depth_lists_clear();
    gs_chain_start();
    vu1_program_forget();
    D_003E0660.unk2C = (s32) (D_003E0660.unk2C + 1);
    if (D_003B20A0.unk70 != 0) {
        file_queue_run_function();
        if (file_queue_update() == 0) {
            result = 1;
        }
    } else {
        mode = mode_current();
        windows_update();
        if (((u32) (D_003B20A0.mode_change - 1) >= 2U) && (D_003B20A0.next_mode < 0) && (mode >= 0)) {
            D_003DD038[mode].update();
        }
    }
    background_movie_update();
    if (movie_state() != 0) {
        movie_frame_update();
    }
    if (movie_state() == 2) {
        movie_draw();
    }
    if (!(D_003B20A0.pause & 0x8000)) {
        func_00193060();
    }
    fade_update();
    fade_draw();
    if ((mode_current() != 0xD) && (mode_current() != 0xF)) {
        if (D_003B20A0.unk60 & 2) {
            func_0019B888();
        }
        sprites_draw();
        sprite_list_send();
    } else {
        sprite_list_skip();
    }
    func_001CA2C0();
    gs_chain_finish();
    if (!(D_003B20A0.pause & 0x8007)) {
        textures_scroll();
        model_motions_update();
        lights_delete_short();
    }
    gs_chain_finish();
    dma_list_link();
    sounds_update();
    vibration_update();
    disc_update();
    model_packs_update();
    textures_frame_reset();
    mode_change_update();
    pause_timer_update();
    D_00534734.count++;
    D_003B20A0.frame++;
    return result;
}
