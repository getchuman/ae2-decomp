#include "common.h"

typedef struct {
    u8 pad[8];
    s32 index, handle;
    u8 tail[16];
} Part;

typedef struct {
    s32 unk;
    struct { s32 unk, count; } *header;
    s128 *names;
    u8 pad[8];
    Part *parts;
} Model;

s32 texture_find(s128);

void model_part_find_textures(Model *model)
{
    s32 i;
    s32 count = model->header->count;
    s128 *names = model->names;

    for (i = 0; i < count; i++) {
        s32 index = model->parts[i].index;
        if (index != -1)
            model->parts[i].handle = texture_find(names[index]);
    }
}
