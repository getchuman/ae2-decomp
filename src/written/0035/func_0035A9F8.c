#include "common.h"

/* A model file and the record that points into it. The names are guesses. */
typedef struct {
    u8 unk0[0x10];
    s32 unk10, unk14, unk18, unk1C;
} Part;

typedef struct {
    u8 unk0[8];
    s32 name_index;
    s32 name;
    s32 num_parts;
    s32 parts_offset;
    Part *parts;
    u8 unk1C[0x24];
} Object;

typedef struct {
    u32 tag;
    s32 count;
    s32 offset;
    s32 unkC;
} Section;

typedef struct {
    u8 unk0[8];
    s32 unk8;
    s32 num_sections;
    u32 num_objects;
    u8 unk14[8];
    s32 loaded;
    u8 unk20[0x20];
    Section sections[1];
} File;

typedef struct {
    File *file;
    Object *objects;
    s32 num_names;
    s128 *names;
    s32 unk10;
    u32 num_objects;
    s32 num_materials;
    s32 unk1C, unk20;
    void *materials;
} Model;

s32 func_0034BE40(s128);
void func_00359E68(Model *);

void func_0035A9F8(Model *model, File *file)
{
    Section *section;
    Object *objects;
    s32 i, j, n;

    file->loaded = 1;
    func_00359E68(model);
    model->file = file;
    model->unk10 = file->unk8;
    model->num_objects = file->num_objects;
    section = file->sections;
    n = file->num_sections;
    for (i = 0; i < n; i++, section++) {
        switch (section->tag) {
        case 0x584554: /* "TEX" */
            model->num_names = section->count;
            model->names = (s128 *) ((s32) file + section->offset);
            break;
        case 0x54414D: /* "MAT" */
            model->num_materials = section->count;
            model->materials = (void *) ((s32) file + section->offset);
            break;
        case 0x4A424F: /* "OBJ"; a guess: the code only shows a third tag below "MAT" that is skipped */
            break;
        }
    }
    objects = (Object *) section;
    model->objects = objects;
    for (i = 0; i < file->num_objects; i++) {
        if (objects[i].name_index != -1) {
            objects[i].name = func_0034BE40(model->names[objects[i].name_index]);
        }
        objects[i].parts = (Part *) ((s32) file + objects[i].parts_offset);
        for (j = 0; j < objects[i].num_parts; j++) {
            if (objects[i].parts[j].unk10) objects[i].parts[j].unk10 += (s32) file;
            if (objects[i].parts[j].unk14) objects[i].parts[j].unk14 += (s32) file;
            if (objects[i].parts[j].unk18) objects[i].parts[j].unk18 += (s32) file;
            if (objects[i].parts[j].unk1C) objects[i].parts[j].unk1C += (s32) file;
        }
    }
}
