#include "common.h"
#include "version.h"

s32 disc_stream_open(s32, s32, s32, s32);
s32 movie_kind(s32);
s32 movie_selected(void);
s32 movie_decoder(void);
void initAll(void);
void movie_thread(void);
void ipu_movie_thread(s32);
void videoDecMain(s32);
s32 CreateThread(void *);
void _StartThread(s32, s32);
void FlushCache(s32);

extern u8 D_003DF700[];
extern s32 D_005347F8;
extern s32 D_0053480C;
extern s32 D_00534834;
extern s32 D_00534838;
/* Matching device for the GP linker symbol. With an unsized declaration,
 * .sdata makes GCC schedule the address load as a single operation while
 * the assembler still emits the full HI16 / LO16 pair. */
extern char D_00534BF0[] __attribute__((section(".sdata")));
extern s32 D_005363E8;
extern s32 D_005363F0;

typedef struct {
    s32 status;
    void (*entry)();
    s32 stack, size;
    void *gp;
    s32 priority, currentPriority, attr, option, waitType, waitId, wakeupCount;
} Thread;

void movie_open(s32 stream) {
    Thread thread;
    s32 stack;

    D_0053480C = movie_selected() >= 9 ? 20 : 60;
#ifndef VERSION_SCPS_15025
    if (movie_selected() == EUROPE(15, 14)) {
        D_0053480C = EUROPE(3600, 100);
    }
#endif
    FlushCache(0);
    initAll();
    if (movie_kind(-1) == 1) {
        thread.entry = videoDecMain;
        stack = D_005363E8;
        thread.stack = stack;
        thread.size = 0x4000;
        thread.gp = D_00534BF0;
        thread.priority = 11;
        thread.option = 0;
        D_00534838 = CreateThread(&thread);
        _StartThread(D_00534838, movie_decoder());
    }
    disc_stream_open(stream, 32, 12, 1);
    thread.entry = movie_thread;
    thread.stack = D_005363F0;
    thread.size = 0x4000;
    thread.gp = D_00534BF0;
    thread.priority = 11;
    thread.option = 0;
    D_00534834 = CreateThread(&thread);
    _StartThread(D_00534834, 0);
    D_005347F8 = 1;
    if (movie_kind(-1) == 2) {
        thread.entry = ipu_movie_thread;
        thread.stack = D_005363E8;
        thread.size = 0x4000;
        thread.priority = 3;
        thread.gp = D_00534BF0;
        thread.option = 0;
        D_00534838 = CreateThread(&thread);
        _StartThread(D_00534838, (s32)D_003DF700);
    }
}
