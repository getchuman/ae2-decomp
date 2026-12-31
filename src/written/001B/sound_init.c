#include "common.h"
#include "version.h"

typedef struct {
    s32 status;
    void (*entry)(void);
    void *stack;
    s32 size;
    void *gp;
    s32 priority;
    s32 rest[6];
} Thread;

typedef struct {
    s32 count, maximum, initial, rest[3];
} Semaphore;

typedef struct {
    char *path;
    signed int group:8;
    u8 a, b, pad;
    s32 value;
} Sound;

typedef struct {
    u8 pad[0x34];
    s32 count;
    u8 data[256];
    s32 values[128];
    u8 pad338[12];
    s32 current, flags;
    s32 pad34C;
} Group;

typedef struct {
    char *path;
    u8 pad[5];
    u8 format;
    u8 rest[2];
} File;

extern File D_003E5F40[];
extern Sound D_003E9E58[];
extern Group D_003EA600[];
/* Matching device for the GP linker symbol. With an unsized declaration,
 * .sdata makes GCC schedule the address load as a single operation while
 * the assembler still emits the full HI16 / LO16 pair. */
extern char D_00534BF0[] __attribute__((section(".sdata")));
extern s32 D_00534E70, D_00534E74;
extern char D_00534E78[];
extern s32 D_00536450;
extern s32 D_0053F5A0[];
extern u8 D_0053F5C0[];

s32 sound_vblank_handler(s32);
void sound_reset_levels(void);
void sound_set_stereo(s32);
void sound_set_master_volume(s32, s32);
void sound_thread(void);
void sound_names_init(void);
void channels_init(void);
void voice_stream_init(void);
void pcm_stream_init(void);
void voice_init(void);
void pcm_init(void);
void func_0037C2B0(void);
void snd_init(void);
void func_0037C448(s32);
void func_0037CAA0(s32, s32);
void func_0037CAC8(s32, s32);
void func_0037CAF0(s32, s32, s32);
void func_0037CB98(s32);
s32 strcmp(char *, char *);
s32 strlen(char *);
void AddIntcHandler(s32, void *, s32);
s32 CreateThread(Thread *);
void _StartThread(s32, s32);
s32 ChangeThreadPriority(s32, s32);
s32 GetThreadId(void);
s32 CreateSema(Semaphore *);
void DisableIntc(s32);
void EnableIntc(s32);

void sound_init(void) {
    Thread thread;
    Semaphore sema;
    Group *g;
    File *file;
    s32 index, n, count;

    sound_reset_levels();
    if (D_00534E74 == 0) {
        sema.initial = 1;
        sema.maximum = 1;
        D_00534E70 = CreateSema(&sema);
        DisableIntc(3);
        ChangeThreadPriority(GetThreadId(), 10);
        thread.entry = sound_thread;
        thread.stack = D_0053F5C0;
        thread.size = 0x1000;
        thread.priority = 2;
        thread.gp = D_00534BF0;
        D_00536450 = CreateThread(&thread);
        _StartThread(D_00536450, 0);
        AddIntcHandler(3, sound_vblank_handler, -1);
        EnableIntc(3);
        func_0037C2B0();
        snd_init();
        func_0037CB98(FRAMES(60));
        func_0037C448(0x880);
        sound_set_stereo(D_0053F5A0[0]);
        sound_set_master_volume(0, 0);
        func_0037CAA0(0, 0x1FFFFF);
        func_0037CAA0(1, 0x1DFFFF);
        func_0037CAC8(0, 0x104);
        func_0037CAF0(0, 0x1999, 0x1999);
        func_0037CAC8(1, 0x104);
        func_0037CAF0(1, 0x1999, 0x1999);
        D_00534E74 = 1;

        for (index = 0, g = D_003EA600; index < 8; index++, g++) {
            count = 0;
            for (n = 0; n < 2048 && D_003E9E58[n].group != -1; n++) {
                if (D_003E9E58[n].group == index) {
                    g->data[count] = D_003E9E58[n].a;
                    g->values[count] = D_003E9E58[n].value;
                    g->data[count + 128] = D_003E9E58[n].b;
                    count++;
                }
            }
            g->count = count;
            g->flags = 0;
            g->current = -1;
        }
        for (file = D_003E5F40; file->path; file++) {
            file->format = strcmp(file->path + strlen(file->path) - 3, D_00534E78) == 0;
        }
        channels_init();
        voice_stream_init();
        pcm_stream_init();
        voice_init();
        pcm_init();
        sound_names_init();
    }
}
