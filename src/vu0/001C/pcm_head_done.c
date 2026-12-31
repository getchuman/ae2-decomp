#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

M2C_UNK WaitSema();
M2C_UNK SignalSema();
s32 disc_stream_open(s32, s32, s32, s32);
s32 disc_stream_seek(s32);
s32 pcm_stream_prepare(void);
void pcm_set_volume(s32);
typedef struct { s128 name; s32 pad; s32 n; s32 pad2[2]; } Entry;
extern s32 D_005364D0;
extern s32 D_00534F30;
extern s32 D_00534F34;
extern s32 D_005364CC;
extern Entry *D_00534F2C;
extern s32 D_003E06B0[];
extern u8 D_0054DB40[];

void pcm_head_done(void) {
    Entry *p;
    s32 n;

    WaitSema(D_005364D0);
    if (D_00534F30 != 1) {
        disc_stream_open((s32) D_0054DB40, 0x10, 8, 1);
        D_00534F30 = 3;
        for (p = D_00534F2C; vec_is_nonzero(p->name); p++) {
 D_005364CC = p->n;
 }
        disc_stream_seek(1);
        if (D_00534F34 == 1) {
            pcm_stream_prepare();
            pcm_set_volume(D_003E06B0[0]);
            D_00534F30 = 4;
        }
    }
    SignalSema(D_005364D0);
}
