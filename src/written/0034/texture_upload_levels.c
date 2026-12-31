#include "texture_upload.h"

/* Like texture_upload_all for a texture with several sizes: sends those from the first to the last one that are not there yet, and
   works out the register with their addresses. */
void texture_upload_levels(s32 index, s32 first, s32 last) {
    UploadTexture *texture = &D_005E7FB0[index];
    Picture *picture = texture->picture;
    s32 count, i;
    u64 start, address, mip;
    PictureLevel *level;
    s32 loaded;
    Tex0 tex0;

    if (first < 0) {
        first = 0;
    }
    if (last < 0) {
        last = 0;
    }
    loaded = 0;
    count = picture->levels;
    if (first >= count) {
        first = count - 1;
    }
    if (texture->state == 0) {
        s32 size, block;

        for (i = 0; i < count; i++) {
            texture->loaded[i] = 0;
        }
        size = (texture->size + texture->palette_size + 0x1F) >> 5;
        block = gs_memory_find(size);
        if (texture->since >= texture->limit) {
            gs_memory_give(index, block, size, 0x40);
        } else {
            gs_memory_give(index, block, size, 0x100);
        }
        texture->block = block;
        texture->age++;
        start = (D_005FE7E8[0] + block) << 5;
    } else {
        start = texture->address;
        loaded = 1;
    }
    mip = 0;
    level = picture->level;
    for (i = 0; i < count; i++) {
        address = start + texture->offset[i];
        if (i >= first && i <= last && texture->loaded[i] == 0) {
            picture_upload(level[i].transfer, level[i].columns, level[i].rows, address, (s32) picture + level[i].data);
            texture->loaded[i] = 1;
        }
        /* The register holds 14 bits of address and 6 bits of width for each size after the first one. */
        if (i > 0) {
            u32 format;
            s32 width;

            mip |= address << (i * 20 - 20);
            format = level[i].format;
            width = (level[i].width + 0x3FU) >> 6;
            if (format < 21) {
                if (format >= 19) {
                    width += width & 1;
                }
            }
            mip |= (u64) width << (i * 20 - 6);
        }
    }
    texture->mip = mip;
    texture->state = 2;
    for (i = 0; i < count; i++) {
        if (!texture->loaded[i]) {
            texture->state = 1;
            break;
        }
    }
    tex0 = texture->tex0.bits;
    tex0.base = start;
    texture->tex0.bits = tex0;
    texture->address = start;
    start += texture->size;
    if (picture->palettes != 0) {
        if (loaded == 0) {
            PictureLevel *palette = &level[count];

            picture_upload(0, palette->width, palette->height, start, (s32) picture + palette->data);
        }
        texture->tex0.bits.palette_load = 1;
        texture->tex0.bits.palette_base = start;
    }
}
