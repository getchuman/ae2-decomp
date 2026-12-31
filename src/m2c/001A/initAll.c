#include "common.h"
#include "m2c_macros.h"
#include "version.h"

s32 pack_heap(void);
s32 heap_alloc(s32, s32, s32);
s32 movie_kind(s32) __attribute__((pure));
s32 movie_width(s32);
s32 movie_height(s32) __attribute__((pure));
s32 movie_decoder(void) __attribute__((pure));
void spad_save_init(void);
s32 audioDecCreate(s32, s32, s32, s32);
s32 ipu_movie_create(s32, s32, s32, s32, s32);
s32 ipu_movie_add_callback(s32, s32, s32, s32, s32);
void readBufCreate(s32);
s32 videoCallback(s32, s32, s32);
s32 ipu_movie_callback(s32, s32, s32);
s32 pcmCallback(s32, s32, s32);
s32 videoDecCreate(s32, s32, s32, s32, s32, s32, s32, s32);
s32 videoDecSetStream(s32, s32, s32, s32, s32);
void voBufCreate(s32, s32, s32, s32, s32, s32);
s32 voBufDataSize(s32, s32);
void sceMpegInit(void);
void FlushCache(s32);
extern M2C_UNK D_003DF5C0[];
extern M2C_UNK D_003DF698[];
extern M2C_UNK D_003DF700[];
extern M2C_UNK D_004FA9B8[];
extern M2C_UNK D_004FA9C8[];
extern M2C_UNK D_004FA9D8[];
extern M2C_UNK D_004FA9E8[];
extern M2C_UNK D_004FA9F8[];
extern M2C_UNK D_004FAA08[];
extern M2C_UNK D_004FAA18[];
extern M2C_UNK D_004FAA28[];
extern M2C_UNK D_004FAA38[];
extern M2C_UNK D_004FAA48[];
extern s32 D_00534800;
extern M2C_UNK D_00534820[];
extern M2C_UNK D_00534828[];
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

void initAll(void) {
    s32 temp_s3;
    s32 temp_v0_2;
    s32 var_s2;
    s32 temp_s4;
    s32 temp_v0;
    s32 temp_s1;
    s32 temp_v0_3;

    temp_s4 = movie_width(-1);
    temp_s3 = movie_height(-1);
    D_005363C8 = pack_heap();
    spad_save_init();
    if (movie_kind(-1) == 1) {
        D_005363D4 = heap_alloc(0x80000, (s32) ((void *) D_004FA9B8), D_005363C8);
        D_005363D8 = heap_alloc(0x1010, (s32) ((void *) D_004FA9C8), D_005363C8);
        D_005363EC = heap_alloc(0x3000, (s32) ((void *) D_004FA9D8), D_005363C8);
        D_005363E8 = heap_alloc(0x4000, (s32) ((void *) D_004FA9E8), D_005363C8);
        var_s2 = (((s32) ((temp_s4 * temp_s3) * 9)) / 2) + 0x1768;
        D_0053483C = heap_alloc(0x54000, (s32) ((void *) D_00534820), D_005363C8);
    } else {
        D_005363D4 = 0;
        var_s2 = 0x1768;
        D_005363D8 = 0;
        D_005363EC = heap_alloc(0x3000, (s32) ((void *) D_004FA9D8), D_005363C8);
        D_005363E8 = heap_alloc(0x4000, (s32) ((void *) D_004FA9E8), D_005363C8);
        D_0053483C = 0;
    }
    D_005363E0 = heap_alloc(var_s2, (s32) ((void *) D_004FA9F8), D_005363C8);
    D_005363F0 = heap_alloc(0x4000, (s32) ((void *) D_004FAA08), D_005363C8);
    D_005363CC = heap_alloc(voBufDataSize(temp_s4, temp_s3) * 3, (s32) ((void *) D_004FAA18), D_005363C8);
    D_005363D0 = heap_alloc(EUROPE(0xC0FC0, 0xDBFC0), (s32) ((void *) D_004FAA28), D_005363C8);
    temp_v0 = heap_alloc(0x5000C, (s32) ((void *) D_004FAA38), D_005363C8);
    D_005363DC = temp_v0;
    readBufCreate(temp_v0);
    FlushCache(0);
    sceMpegInit();
    if (1 == movie_kind(-1)) {
        videoDecCreate(movie_decoder(), D_005363E0, var_s2, D_005363D4, D_005363D8, 0x100, D_005363EC, 0x200);
        D_005363F4 = 0;
        videoDecSetStream(movie_decoder(), 0, 0, (s32) videoCallback, D_005363DC);
    } else if (movie_kind(-1) == 2) {
        temp_s1 = (temp_s4 * temp_s3) * 0x10;
        temp_v0_2 = heap_alloc(temp_s1, (s32) ((void *) D_00534828), D_005363C8);
        D_005363F4 = temp_v0_2;
        ipu_movie_create((s32) ((void *) D_003DF700), D_005363E0, var_s2, temp_v0_2, temp_s1);
        ipu_movie_add_callback((s32) ((void *) D_003DF700), 1, 0, (s32) ipu_movie_callback, D_005363DC);
    }
    temp_v0_3 = heap_alloc(0xC000, (s32) ((void *) D_004FAA48), D_005363C8);
    D_005363E4 = temp_v0_3;
    audioDecCreate((s32) ((void *) D_003DF698), temp_v0_3, 0xC000, 0x6000);
    if (D_00534800 != 0) {
        if (movie_kind(-1) == 1) {
            videoDecSetStream(movie_decoder(), 2, 0, (s32) pcmCallback, D_005363DC);
        } else {
            ipu_movie_add_callback((s32) ((void *) D_003DF700), 2, 0, ((s32) pcmCallback), D_005363DC);
        }
    }
    voBufCreate((s32) ((void *) D_003DF5C0), (((u32) (D_005363CC * 0x10)) >> 4) | 0x20000000, D_005363D0, temp_s4, temp_s3, 3);
}
