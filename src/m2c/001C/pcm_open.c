#include "common.h"
#include "m2c_macros.h"

void disc_read_part(s32, s32, s32, s32, s32, s32);
s32 heap_alloc(s32, s32, s32);
s32 pcm_path(s32);
s32 pcm_find(s32);
void pcm_head_done(void);
void FlushCache(s32);
extern M2C_UNK D_00502EF0[];
extern s32 D_0053479C;
extern s32 D_00534F2C;
extern s32 D_00534F30;
extern void *D_00534F38;
extern s32 D_005364D4;
extern M2C_UNK D_0054DB40[];

s32 pcm_open(s32 arg0) {
    s32 r = pcm_find(arg0);
    if (M2C_FIELD(r, s32 *, 0x14) == 0) return -1;
    if (D_00534F2C == 0) {
        D_00534F2C = heap_alloc(0x800, (s32) (void *)D_00502EF0, D_0053479C);
        FlushCache(0);
    }
    if (r == 0) return -1;
    pcm_path(M2C_FIELD(r, s32 *, 0x10));
    disc_read_part((s32) (void *)D_0054DB40, D_00534F2C, 0, 1, (s32) pcm_head_done, 0);
    D_00534F38 = (void *) r;
    D_005364D4 = 0;
    D_00534F30 = 2;
    return 1;
}
