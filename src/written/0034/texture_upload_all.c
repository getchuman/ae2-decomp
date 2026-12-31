#include "texture_upload.h"

/* Gets memory of the graphics chip for a texture and sends its picture and its palette there. */
void texture_upload_all(s32 index) {
    s32 state = 2;
    UploadTexture *texture = &D_005E7FB0[index];
    s32 size = (texture->size + texture->palette_size + 0x1F) >> 5;
    s32 block = gs_memory_find(size);
    Picture *picture;
    Tex0 tex0;
    u64 address;

    gs_memory_give(index, block, size, 0x40);
    address = (D_005FE7E8[0] + block) << 5;
    texture->age++;
    texture->block = block;
    picture = texture->picture;
    picture_upload(texture->tex0.bits.format, picture->width, picture->height, address, (s32) picture + picture->pixels);
    texture->loaded[0] = 1;
    tex0 = texture->tex0.bits;
    tex0.base = address;
    texture->tex0.bits = tex0;
    texture->state = state;
    texture->address = address;
    address += texture->size;
    if (picture->palette_size != 0) {
        picture_upload(0, 0x10, 0x10, address, (s32) picture + picture->pixels + picture->palette);
        texture->tex0.bits.palette_load = 1;
        texture->tex0.bits.palette_base = address;
    }
}
