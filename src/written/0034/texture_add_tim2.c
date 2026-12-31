#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "texture_slot.h"

s32 texture_entry_find(s128);
s32 texture_palette_size(s32);
s32 texture_blocks(s32, s32, s32);
s32 texture_free_slot(void);
void texture_defaults(Texture *);

typedef struct {
    u64 base : 14;
    u64 stride : 6;
    u64 format : 6;
    u64 tw : 4;
    u64 th : 4;
    u64 alpha : 1;
    u64 rest : 26;
    u64 cld : 3;
} Tex0;

s32 texture_add_tim2(void *file, s32 group, s32 args) {
    void *header = file + 0x10;
    u8 type = M2C_FIELD(header, u8 *, 0x11);
    s32 offset = texture_palette_size(type);
    u16 size = M2C_FIELD(header, u16 *, 0xC);
    s32 length = size - offset - 0x30;
    void *source;
    Texture *slot;

    s32 index;
    s32 tw;
    s128 bits;
    /* Matching device: without it width and th take the register of each other. */
    register s32 th __asm__("$10");
    u16 width, height;
    if (length < 0x10) return -1;
    source = header + size - length;
    if (texture_entry_find(*(s128 *)source)) return -1;
    index = texture_free_slot();
    slot = &D_005E7FB0[index];
    /* Matching device: the volatile accesses keep the order of these stores. */
    M2C_FIELD(slot, void *volatile *, 0x40) = header;
    M2C_FIELD(slot, volatile s16 *, 0x62) = type;
    {
        s128 name = M2C_FIELD(source, volatile VecUnion *, 0).v;
        M2C_FIELD(slot, volatile s16 *, 0x60) = group;
        M2C_FIELD(slot, VecUnion *, 0).v = name;
    }
    M2C_FIELD(slot, volatile s32 *, 0x48) = args;
    slot->type = 1;
    slot->state = 0;
    if (length != 0x50) {
        texture_defaults(slot);
    } else {
        slot->tex0 = M2C_FIELD(source, u64 *, 0x18);
        slot->tex1 = M2C_FIELD(source, u64 *, 0x20);
        M2C_FIELD(slot, u64 *, 0x20) = M2C_FIELD(source, u64 *, 0x28);
        M2C_FIELD(slot, u64 *, 0x38) = M2C_FIELD(source, u64 *, 0x30);
        M2C_FIELD(slot, u64 *, 0x28) = M2C_FIELD(source, u64 *, 0x40);
        M2C_FIELD(slot, u64 *, 0x30) = M2C_FIELD(source, u64 *, 0x48);
    }
    width = M2C_FIELD(header, u16 *, 0x14);
    height = M2C_FIELD(header, u16 *, 0x16);
    M2C_FIELD(slot, u16 *, 0x4C) = width;
    M2C_FIELD(slot, u16 *, 0x4E) = height;

    /* Texture dimensions are positive. Round each base-two logarithm up. */
    __asm__ volatile("plzcw %0,%1" : "=r"(bits) : "r"(width));
    tw = low_word(bits);
    __asm__ volatile("plzcw %0,%1" : "=r"(bits) : "r"(height));
    th = low_word(bits);
    tw = 30 - tw;
    th = 30 - th;
    if ((1 << tw) != width) {
        tw++;
    }
    if ((1 << th) != height) {
        th++;
    }
    switch (M2C_FIELD(header, u8 *, 0x13)) {
    case 3:
        M2C_MEMBER(slot, Tex0 *, 0x10).format = 0;
        M2C_MEMBER(slot, Tex0 *, 0x10).stride = (width + 63) >> 6;
        M2C_MEMBER(slot, Tex0 *, 0x10).tw = tw;
        M2C_MEMBER(slot, Tex0 *, 0x10).th = th;
        M2C_MEMBER(slot, Tex0 *, 0x10).alpha = 1;
        slot->size = texture_blocks(0, width, height);
        break;
    case 2:
        M2C_MEMBER(slot, Tex0 *, 0x10).format = 1;
        M2C_MEMBER(slot, Tex0 *, 0x10).stride = (width + 63) >> 6;
        M2C_MEMBER(slot, Tex0 *, 0x10).tw = tw;
        M2C_MEMBER(slot, Tex0 *, 0x10).th = th;
        slot->size = texture_blocks(1, width, height);
        break;
    case 1:
        M2C_MEMBER(slot, Tex0 *, 0x10).format = 2;
        M2C_MEMBER(slot, Tex0 *, 0x10).stride = (width + 63) >> 6;
        M2C_MEMBER(slot, Tex0 *, 0x10).tw = tw;
        M2C_MEMBER(slot, Tex0 *, 0x10).th = th;
        slot->size = texture_blocks(2, width, height);
        break;
    case 5:
        M2C_MEMBER(slot, Tex0 *, 0x10).format = 19;
        M2C_MEMBER(slot, Tex0 *, 0x10).stride = ((width + 127) >> 7) * 2;
        M2C_MEMBER(slot, Tex0 *, 0x10).tw = tw;
        M2C_MEMBER(slot, Tex0 *, 0x10).th = th;
        M2C_MEMBER(slot, Tex0 *, 0x10).alpha = 1;
        M2C_MEMBER(slot, Tex0 *, 0x10).cld = 1;
        slot->size = texture_blocks(19, width, height);
        break;
    }
    slot->palette = M2C_FIELD(header, s32 *, 4) ? 4 : 0;
    return index;
}
