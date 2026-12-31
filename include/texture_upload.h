#ifndef AE2_TEXTURE_UPLOAD_H
#define AE2_TEXTURE_UPLOAD_H

#include "common.h"
#include "gs_tex0.h"

/* One size of a picture, and in the same form its palette (then width and height only). The names are guesses. */
typedef struct {
    u16 width, height;
    u16 format;
    u16 columns, rows;
    u16 transfer;
    s32 data;
} PictureLevel; /* size 0x10 */

/* A picture in a file */
typedef struct {
    u8 pad00[4];
    s32 palette_size;
    s32 palette;
    u16 pixels;
    u8 pad0E[6];
    u16 width, height;
    u8 pad18[8];
    u16 levels, palettes;
    u8 pad24[0xC];
    PictureLevel level[1];
} Picture;

/* The textures of texture_slot.h as the functions show them that send pictures to the memory of the graphics chip */
typedef struct {
    s128 name;
    Tex0Word tex0;
    u8 pad18[0x20];
    u64 mip;
    Picture *picture;
    s16 state, block;
    u8 pad48[8];
    u16 address;
    u8 pad52[0x12];
    u16 size, palette_size;
    u16 offset[8];
    u8 loaded[8];
    u16 age;
    s16 since, limit;
    u8 pad86[0xA];
} UploadTexture; /* size 0x90 */

s32 gs_memory_find(s32);
void gs_memory_give(s32, s32, s32, s32);
void picture_upload(s32, s32, s32, s32, s32);

extern UploadTexture D_005E7FB0[];
extern s32 D_005FE7E8[];

#endif
