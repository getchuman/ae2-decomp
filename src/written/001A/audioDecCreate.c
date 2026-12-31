#include "common.h"
#include "m2c_macros.h"

s32 sceSifAllocIopHeap(s32);
s32 heap_alloc(s32, s32, s32);
s32 memset(s32, s32, s32);
s32 sendToIOP(s32, s32, s32);
void heap_free(s32, s32);
void sound_lock(void);
void func_0037E030(s32);
void sound_unlock(void);
extern s8 D_004FAAD0[];
extern s32 D_0053479C;

s32 snd_pcm_open(s32);
void snd_pcm_init(void);

typedef struct { s32 mode, id, to, size; } Card;

s32 audioDecCreate(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    Card p;
    s32 r = 1;
    s32 buf;

    M2C_MEMBER(arg0, s32 *, 0x30) = arg1;
    M2C_MEMBER(arg0, s32 *, 0x3C) = arg2;
    M2C_MEMBER(arg0, s32 *, 0x0) = 0;
    M2C_MEMBER(arg0, s32 *, 0x2C) = 0;
    M2C_MEMBER(arg0, s32 *, 0x34) = 0;
    M2C_MEMBER(arg0, s32 *, 0x38) = 0;
    M2C_MEMBER(arg0, s32 *, 0x40) = 0;
    M2C_MEMBER(arg0, s32 *, 0x54) = 0;
    M2C_MEMBER(arg0, s32 *, 0x48) = arg3;
    M2C_MEMBER(arg0, s32 *, 0x4C) = 0;
    M2C_MEMBER(arg0, s32 *, 0x50) = 0;
    M2C_MEMBER(arg0, s8 *, 0x64) = 0;
    M2C_MEMBER(arg0, s8 *, 0x66) = 0;
    M2C_MEMBER(arg0, s8 *, 0x65) = 0;
    M2C_MEMBER(arg0, s32 *, 0x44) = sceSifAllocIopHeap(arg3);
    M2C_MEMBER(arg0, s8 *, 0x5C) = 0;
    M2C_MEMBER(arg0, s32 *, 0x60) = 0x7FFF;
    M2C_MEMBER(arg0, s32 *, 0x58) = sceSifAllocIopHeap(0x800);
    buf = heap_alloc(0x800, (s32) D_004FAAD0, D_0053479C);
    memset(buf, 0, 0x800);
    sendToIOP(M2C_MEMBER(arg0, s32 *, 0x58), buf, 0x800);
    heap_free(buf, D_0053479C);
    sound_lock();

    for (;;) {
        snd_pcm_init();
        M2C_MEMBER(arg0, s8 *, 0x64) = 1;
        p.mode = 0;
        p.to = M2C_MEMBER(arg0, s32 *, 0x44);
        p.id = 0x10400;
        p.size = arg3;
        if (!(M2C_MEMBER(arg0, s8 *, 0x65) = snd_pcm_open((s32) &p) == 0)) {
            r = -1;
            break;
        }
        p.mode = 1;
        p.id = 0x10400;
        p.to = M2C_MEMBER(arg0, s32 *, 0x44) + 0x200;
        p.size = arg3;
        if (!(M2C_MEMBER(arg0, s8 *, 0x66) = snd_pcm_open((s32) &p) == 0)) {
            r = -1;
            break;
        }
        func_0037E030(8);
        break;
    }
    sound_unlock();
    return r;
}
