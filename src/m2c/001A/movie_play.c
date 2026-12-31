#include "common.h"
#include "m2c_macros.h"

void prefetch_clear(void);
s32 movie_file(s32);
s32 movie_width(s32);
s32 movie_height(s32);
void movie_open(s32);
void movie_clear_command(void);
void movie_pack_load(void);
void gs_memory_clear(void);
s32 sceGsSyncPath(s32, s32);
s32 sprintf(s32, s32, s32, ...);
extern M2C_UNK D_003DF1E1[];
extern M2C_UNK D_004FA998[];
extern s32 D_005347FC;
extern s32 D_00534800;
extern s32 D_00534804;

void movie_play(s32 arg0) {
    u8 sp[0x50];
    s32 var_s0;

    var_s0 = arg0;
    prefetch_clear();
    movie_clear_command();
    D_005347FC = 0;
    if (var_s0 == -1) {
        var_s0 = D_00534804;
    } else {
        D_00534804 = var_s0;
    }
    D_00534800 = (s32) *(s8 *)((void *)D_003DF1E1 + (var_s0 << 6));
    movie_pack_load();
    sprintf((s32) sp, (s32) (void *)D_004FA998, movie_file(var_s0));
    sceGsSyncPath(0, 0);
    gs_memory_clear();
    movie_width(-1);
    movie_height(-1);
    movie_open((s32) sp);
}
