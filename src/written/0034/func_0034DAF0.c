#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "texture_slot.h"

s32 func_0034BE20(s128);
s32 func_0034D820(s32);
s32 func_0034D830(s32, s32, s32);
s32 func_0034DA38(void);
void func_0034DAA0(Texture *);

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

/* Matching device: volatile accesses preserve slot setup order. Pin the packed
   leading-sign counts and use empty asm to separate them from exponent arithmetic. */
static inline s32 leading_sign_bits(s32 word) {
    register s128 leading __asm__("$2");
    __asm__ volatile("plzcw %0,%1" : "=r"(leading) : "r"(word));
    return low_word(leading);
}

s32 func_0034DAF0(void *file, s32 group, s32 args) {
    void *header = file + 0x10;
    u8 type = M2C_FIELD(header, u8 *, 0x11);
    s32 offset = func_0034D820(type);
    u16 size = M2C_FIELD(header, u16 *, 0xC);
    s32 length = size - offset - 0x30;
    void *source;
    Texture *slot;

    s32 index;
    register s32 tw __asm__("$8");
    register s32 th __asm__("$10");
    u16 width, height;
    if (length < 0x10) return -1;
    source = header + size - length;
    if (func_0034BE20(*(s128 *)source)) return -1;
    index = func_0034DA38();
    slot = &D_005E7FB0[index];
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
        func_0034DAA0(slot);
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
    __asm__ volatile("" ::: "memory");
    /* Texture dimensions are positive. Round each base-two logarithm up. */
    tw = leading_sign_bits(width);
    th = leading_sign_bits(height);
    __asm__("" : "+r"(tw), "+r"(th));
    th = 30 - th;
    tw = 30 - tw;
    if ((1 << tw) ^ width) tw++;
    if ((1 << th) ^ height) th++;
    switch (M2C_FIELD(header, u8 *, 0x13)) {
    case 3:
        M2C_MEMBER(slot, Tex0 *, 0x10).format = 0;
        M2C_MEMBER(slot, Tex0 *, 0x10).stride = (width + 63) >> 6;
        M2C_MEMBER(slot, Tex0 *, 0x10).tw = tw;
        M2C_MEMBER(slot, Tex0 *, 0x10).th = th;
        M2C_MEMBER(slot, Tex0 *, 0x10).alpha = 1;
        slot->size = func_0034D830(0, width, height);
        break;
    case 2:
        M2C_MEMBER(slot, Tex0 *, 0x10).format = 1;
        M2C_MEMBER(slot, Tex0 *, 0x10).stride = (width + 63) >> 6;
        M2C_MEMBER(slot, Tex0 *, 0x10).tw = tw;
        M2C_MEMBER(slot, Tex0 *, 0x10).th = th;
        slot->size = func_0034D830(1, width, height);
        break;
    case 1:
        M2C_MEMBER(slot, Tex0 *, 0x10).format = 2;
        M2C_MEMBER(slot, Tex0 *, 0x10).stride = (width + 63) >> 6;
        M2C_MEMBER(slot, Tex0 *, 0x10).tw = tw;
        M2C_MEMBER(slot, Tex0 *, 0x10).th = th;
        slot->size = func_0034D830(2, width, height);
        break;
    case 5:
        M2C_MEMBER(slot, Tex0 *, 0x10).format = 19;
        M2C_MEMBER(slot, Tex0 *, 0x10).stride = ((width + 127) >> 7) * 2;
        M2C_MEMBER(slot, Tex0 *, 0x10).tw = tw;
        M2C_MEMBER(slot, Tex0 *, 0x10).th = th;
        M2C_MEMBER(slot, Tex0 *, 0x10).alpha = 1;
        M2C_MEMBER(slot, Tex0 *, 0x10).cld = 1;
        slot->size = func_0034D830(19, width, height);
        break;
    }
    slot->palette = M2C_FIELD(header, s32 *, 4) ? 4 : 0;
    return index;
}
