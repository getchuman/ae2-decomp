#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_00277E00(s128);
s32 func_002781F8(s128, s32);
s32 texture_find_text(s32);

extern M2C_UNK D_0051DA30[];

typedef struct {
    s128 unk0;
    VecUnion names[2];
    s32 handles[2];
    u8 count;
} Set;
typedef struct {
    u8 unk0[0x150];
    s128 name;
    s32 unk160;
    u8 unk164[0x1C];
    u16 unk180;
    u16 unk182;
    u8 unk184[0x9C];
} Part;
void effect_file_load_textures(Set *self, s32 arg1) {
    s32 i;
    s32 first = arg1 < 0 ? 1 : arg1;
    s32 end = arg1 < 0 ? 2 : arg1 + 1;
    s128 key;

    key = M2C_FIELD((void *)D_0051DA30, s128 *, 0);
    self->names[0].v = key;
    self->handles[0] = func_00277E00(key);
    for (i = first; i < end; i++) {
        if (arg1 != 0) {
            self->handles[i] = -1;
            if (M2C_FIELD(&self->names[i], s8 *, 0) != 0) {
                self->handles[i] = func_00277E00(self->names[i].v);
            }
        }
    }
    for (i = 0; i < self->count; i++) {
        Part *part = (Part *) ((s32) self + 0x60) + i;
        s32 record;

        if (vec_is_nonzero(part->name)) {
            record = func_002781F8(part->name, 0);
            if (record != 0) {
                part->unk160 = texture_find_text(record);
                part->unk180 = M2C_FIELD(record, u16 *, 0x14);
                part->unk182 = M2C_FIELD(record, u16 *, 0x16);
            }
        }
    }
}
