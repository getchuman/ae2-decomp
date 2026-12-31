#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"
#include "vu0_stack_init.h"
#include "game.h"
#include "version.h"

typedef struct {
    u8 pad0[0x10];
    s8 debug;
    s8 sound;
    u8 pad12[10];
    s32 state;
    u8 pad20[0x14];
    s32 current, previous, next;
    s32 pad40;
    u32 frame;
    u8 pad48[8];
    s128 random;
    s32 a, b, c, pad6C, d, pad74, stage, index;
    u8 pad80[0x20];
    void *script;
    u8 padA4[0x14];
    s32 mode;
    u8 padBC[8];
    f32 scale;
    u8 padC8[5];
    s8 status;
    u8 padCE[6];
    s8 x, y, z, padD7;
    s32 timer, flags;
} State;

extern s32 D_0053479C;
extern s32 D_00534618;
extern s128 D_004F8390[];
extern s128 D_004F83A0[];
void *memset(void *, s32, u32);
void pack_set_handler(char *, void (*)(void *));
void pack_load_in(s128, s32);
void system_init(void);
void background_color_set(s32, s32, s32, s32);
void unpack_init(void);
void disc_files_init(void);
void packs_init(void);
void prefetch_init(void);
void movies_find_files(void);
void pcm_find_files(void);
void load_group_set(s32);
void card_check_init(void);
void pads_init(void);
void tables_init(void);
void sound_init(void);
s32 display_init(void);
void vu_programs_init(void);
void dma_lists_init(void);
void func_001B6CD0(void);
void func_001A2C28(void);
void func_0019EF88(void);
void *script_stack_new(void);
void cameras_reset(void);
void motions_init(s32);
void models_init(s32);
void depth_lists_init(void);
void vu_programs_start(void);
void stos_clear(void);
void sprite_list_init(void);
void sprites_init(void);
void scripts_init(void);
void func_001C4A00(void);
void func_001925F8(void);
void options_reset(void);
void save_progress_reset(void);
u32 vibrations_init(void);
void func_00198568(void);
void model_packs_init(void);
void messages_init(void);
void messages_load(s32, s32);
void font_style_init(void);
void mode_request(s32);
void sceMcInit(void);
extern char D_004F8300[];
void pack_proc_img(void *);
extern char D_004F8310[];
void model_file_read(void *);
extern char D_004F8320[];
void stage_file_read(void *);
extern char D_004F8330[];
void arrs_read(void *);
extern char D_004F8340[];
void pack_proc_aod(void *);
extern char D_004F8350[];
void pack_proc_sod(void *);
extern char D_004F8360[];
void pack_proc_lup(void *);
extern char D_004F8370[];
void pack_proc_efo(void *);
extern char D_004F8380[];
void pack_proc_eff(void *);

void game_init(void) {
    State *g;

    vu0_stack_init();
    g = (State *)&D_003B20A0;
    memset(g, 0, 0xE0);
    g->random = vec_with_word_x(0, *(volatile s32 *)0x10001000);
    g->scale = 1.0f;
    g->sound = 1;
    g->current = -1;
    g->next = -2;
    g->previous = -3;
    g->frame = 0;
    g->flags = 0;
    g->a = 0;
    g->b = 0;
    g->c = 0;
    g->d = 0;
    g->debug = 0;
    g->state = 0;
    g->stage = 0;
    g->index = 0;
    g->mode = 0;
    g->status = 0;
    g->x = 0;
    g->z = 0;
    g->timer = 0;
    g->y = 0;

    system_init();
    background_color_set(0, 0, 0, 0);
    unpack_init();
    disc_files_init();
    packs_init();
    prefetch_init();
    movies_find_files();
    pcm_find_files();
    load_group_set(0x20000);
    pack_set_handler(D_004F8300, pack_proc_img);
    pack_set_handler(D_004F8310, model_file_read);
    pack_set_handler(D_004F8320, stage_file_read);
    pack_set_handler(D_004F8330, arrs_read);
    pack_set_handler(D_004F8340, pack_proc_aod);
    pack_set_handler(D_004F8350, pack_proc_sod);
    pack_set_handler(D_004F8360, pack_proc_lup);
    pack_set_handler(D_004F8370, pack_proc_efo);
    pack_set_handler(D_004F8380, pack_proc_eff);

    card_check_init();
    pads_init();
    tables_init();
    sound_init();
    display_init();
    vu_programs_init();
    dma_lists_init();
    func_001B6CD0();
    func_001A2C28();
    MATRIX_DEPTH = 0;
    mat_identity(MATRIX_STACK);
    func_0019EF88();
    g->script = script_stack_new();
    cameras_reset();
    motions_init(0x200);
    models_init(0x80);
    depth_lists_init();
    vu_programs_start();
    stos_clear();
    sprite_list_init();
    sprites_init();
    scripts_init();
    func_001C4A00();
    func_001925F8();
    options_reset();
    save_progress_reset();
    load_group_set(0x20000);
    pack_load_in(D_004F8390[0], D_0053479C);
    pack_load_in(D_004F83A0[0], D_00534618);
    vibrations_init();
    func_00198568();
    model_packs_init();
    messages_init();
    messages_load(0, 0);
#if !defined(VERSION_SCPS_15025) && !defined(VERSION_SCES_50885)
    font_style_init();
#endif
    mode_request(US_ONLY(20, 0));
    sceMcInit();
}
