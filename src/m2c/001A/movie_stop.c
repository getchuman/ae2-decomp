#include "common.h"
#include "m2c_macros.h"

void disc_lock(void);
void disc_unlock(void);
s32 disc_stream_close(void);
void heap_free(s32, s32);
s32 movie_kind(s32);
s32 movie_decoder(void);
void spad_save_exit(void);
void movie_pack_free(void);
s32 audioDecDelete(s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline s32 audioDecDelete_inline(s32 a0) { return audioDecDelete(a0); }
void endDisplay(void);
s32 ipu_movie_delete(s32);
void readBufDelete(s32);
s32 videoDecDelete(s32);
void voBufDelete(s32);
void sound_lock(void);
void sound_unlock(void);
void DeleteThread(s32);
void TerminateThread(s32);
extern M2C_UNK D_003DF5C0[];
extern M2C_UNK D_003DF698[];
extern M2C_UNK D_003DF700[];
extern s32 D_005347F8;
extern s32 D_00534834;
extern s32 D_00534838;
extern s32 D_0053483C;
extern s32 D_005363C8;
extern s32 D_005363CC;
extern s32 D_005363D0;
extern s32 D_005363D4;
extern s32 D_005363D8;
extern s32 D_005363DC;
extern s32 D_005363E0;
extern s32 D_005363E4;
extern s32 D_005363E8;
extern s32 D_005363EC;
extern s32 D_005363F0;
extern s32 D_005363F4;

s16 movie_stop(void) {
    u32 temp_v0;

    endDisplay();
    disc_lock();
    sound_lock();
    TerminateThread(D_00534838);
    DeleteThread(D_00534838);
    TerminateThread(D_00534834);
    DeleteThread(D_00534834);
    sound_unlock();
    disc_unlock();
    readBufDelete(D_005363DC);
    voBufDelete((s32) (void *)D_003DF5C0);
    temp_v0 = movie_kind(-1);
    switch (temp_v0) {
    case 1:
        videoDecDelete(movie_decoder());
        break;
    case 2:
        ipu_movie_delete((s32) (void *)D_003DF700);
        break;
    }
    audioDecDelete_inline((s32) (void *)D_003DF698);
    disc_stream_close();
    heap_free(D_005363CC, D_005363C8);
    heap_free(D_005363D0, D_005363C8);
    heap_free(D_005363D4, D_005363C8);
    heap_free(D_005363D8, D_005363C8);
    heap_free(D_005363E0, D_005363C8);
    heap_free(D_005363DC, D_005363C8);
    heap_free(D_005363E4, D_005363C8);
    heap_free(D_005363E8, D_005363C8);
    heap_free(D_005363EC, D_005363C8);
    heap_free(D_005363F0, D_005363C8);
    heap_free(D_005363F4, D_005363C8);
    heap_free(D_0053483C, D_005363C8);
    D_005347F8 = 0;
    spad_save_exit();
    movie_pack_free();
}
