#include "common.h"
#include "mmi.h"

/* One level of a texture file, or its palette. The names here and below are guesses. */
typedef struct {
    u16 width;
    u16 height;
    u16 format;
    u8 pad6[10];
} Image; /* size 0x10 */

typedef union {
    u64 value;
    u16 part[4];
} RegisterData;

typedef struct {
    RegisterData data;
    u64 address;
} RegisterValue;

typedef struct {
    u8 unk0[0x10];
    VecUnion name;     /* 0x10 */
    u16 levels;        /* 0x20 */
    u16 hasPalette;    /* 0x22 */
    u16 registerCount; /* 0x24 */
    u8 pad26[10];
    Image images[1];   /* 0x30 */
} TextureFile;

typedef struct {
    u64 base : 14;
    u64 stride : 6;
    u64 format : 6;
    u64 tw : 4;
    u64 th : 4;
    u64 rest : 30;
} Tex0;

typedef struct {
    u64 lcm : 1;
    u64 pad1 : 1;
    u64 mxl : 3;
    u64 mmag : 1;
    u64 mmin : 3;
    u64 mtba : 1;
    u64 pad10 : 9;
    u64 l : 2;
    u64 pad21 : 11;
    u64 k : 12;
    u64 pad44 : 20;
} Tex1;

typedef struct {
    s32 l;
    s32 k;
} Lod;

/* An entry of the texture table: Texture of texture_slot.h with the fields that the loader sets. */
typedef struct {
    VecUnion name;     /* 0x00 */
    Tex0 tex0;         /* 0x10 */
    Tex1 tex1;         /* 0x18 */
    u64 unk20;
    u64 unk28;
    u64 unk30;
    u64 unk38;
    void *file;        /* 0x40 */
    s16 state;         /* 0x44 */
    s16 block;
    s32 args;          /* 0x48 */
    u16 width;         /* 0x4C */
    u16 height;
    u16 addr;
    u8 type;           /* 0x52 */
    u8 useOffset;
    s16 interval;      /* 0x54 */
    s16 timer;
    s16 x;
    s16 y;
    s16 dx;            /* 0x5C */
    s16 dy;
    s16 group;         /* 0x60 */
    u16 levels;        /* 0x62 */
    u16 size;          /* 0x64 */
    u16 palette;       /* 0x66 */
    s16 offsets[13];   /* 0x68 */
    s16 age;
    s16 limit;
    u8 pad86[10];
} Texture; /* size 0x90 */

extern Texture D_005E7FB0[];

typedef struct {
    u64 unk0 : 16;
    u64 flag : 1;
    u64 mode : 2;
    u64 rest : 45;
} Tex2;

s32 texture_entry_find(s128);
s32 texture_blocks(s32, s32, s32);
s32 texture_free_slot(void);
void texture_defaults(Texture *);
extern Lod D_00534728;

/* Loads a texture with several levels: the registers that the file gives, the places of the levels and the palette, and the
   sizes as powers of two, rounded up. */
s32 texture_add_yim(TextureFile *file, s32 group, s32 args) {
    s32 index;
    Texture *slot;
    Image *images;
    RegisterValue *reg;
    s32 count;
    s32 i;
    s32 offset;
    s32 total;
    s32 size;
    s32 palette;
    u16 width;
    /* Matching device: without it width and height take the register of each other. */
    register s32 height __asm__("$11");
    s32 tw;
    s32 th;
    s128 bits;
    u32 format;
    u64 type;

    if (texture_entry_find(file->name.v)) {
        return -1;
    }
    index = texture_free_slot();
    slot = &D_005E7FB0[index];
    count = slot->levels = file->levels;
    slot->file = file;
    slot->name.v = file->name.v;
    slot->group = group;
    slot->args = args;
    slot->type = 2;
    slot->state = 0;
    texture_defaults(slot);
    if (file->registerCount) {
        reg = (RegisterValue *) &file->images[file->levels + (file->hasPalette ? 1 : 0)];
        for (i = 0; i < file->registerCount; i++) {
            switch (reg[i].address) {
            case 0x47:
                ((RegisterData *) &slot->unk30)->value = reg[i].data.value;
                break;
            case 6:
                ((RegisterData *) &slot->tex0)->value = reg[i].data.value;
                break;
            case 0x14:
                ((RegisterData *) &slot->tex1)->value = reg[i].data.value;
                break;
            case 8:
                ((RegisterData *) &slot->unk20)->value = reg[i].data.value;
                break;
            case 0x42:
                ((RegisterData *) &slot->unk28)->value = reg[i].data.value;
                break;
            case 0x101:
                slot->useOffset = 1;
                slot->dx = reg[i].data.part[0];
                slot->dy = reg[i].data.part[1];
                slot->interval = reg[i].data.part[2];
                break;
            }
        }
    }
    images = file->images;
    if (count >= 2) {
        slot->tex1.lcm = 0;
        if (slot->tex1.mmin >= 2) {
            slot->tex1.mxl = count - 1;
        } else {
            slot->tex1.mxl = count - 1;
            slot->tex1.mmag = 1;
            slot->tex1.mmin = 5;
        }
        slot->tex1.mtba = 0;
        if (!slot->tex1.l && !slot->tex1.k) {
            slot->tex1.l = D_00534728.l;
            slot->tex1.k = D_00534728.k;
        }
    }
    offset = 0;
    total = 0;
    for (i = 0; i < count; i++) {
        size = texture_blocks(images[i].format, images[i].width, images[i].height);
        slot->offsets[i] = offset;
        total += size;
        offset += size;
    }
    if (file->hasPalette) {
        palette = texture_blocks(images[i].format, images[i].width, images[i].height);
        slot->offsets[i] = offset;
    } else {
        palette = 0;
    }
    slot->size = total;
    slot->palette = palette;
    width = images->width;
    height = images->height;
    slot->width = width;
    slot->height = height;
    /* Matching device: the game tests the format here and does nothing with the answer. That a size was chosen that is not used
       is a guess. */
    format = images->format;
    switch (format) {
    case 0:
        size = 4;
        break;
    case 0x13:
        size = 1;
        break;
    case 0x14:
        size = 2;
        break;
    }
    /* The leading zeros of both sizes, each set by the instruction itself (low_word gives the height another register). */
    __asm__ volatile("plzcw %0,%1" : "=r"(bits) : "r"(width));
    __asm__("sll %0,%1,0" : "=r"(tw) : "r"(bits));
    __asm__ volatile("plzcw %0,%1" : "=r"(bits) : "r"(height));
    __asm__("sll %0,%1,0" : "=r"(th) : "r"(bits));
    type = images->format;
    tw = 30 - tw;
    if ((1 << tw) != width) {
        tw++;
    }
    slot->tex0.format = type;
    th = 30 - th;
    if ((1 << th) != height) {
        th++;
    }
    slot->tex0.tw = tw;
    slot->tex0.th = th;
    switch (images->format) {
    case 0x13:
    case 0x14:
        slot->tex0.stride = ((width + 127) >> 7) * 2;
        break;
    default:
        slot->tex0.stride = (width + 63) >> 6;
        break;
    }
    if (!((Tex2 *) &slot->unk30)->flag) {
        slot->unk30 = ((slot->unk30 | 0x10000) & ~0x60000ULL) | 0x20000;
    }
    return index;
}
