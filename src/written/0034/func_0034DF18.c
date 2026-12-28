#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "texture_slot.h"

s32 func_0034BE20(s128);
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

typedef struct {
    u64 lcm:1, pad:1, mxl:3, mmag:1, mmin:3, mtba:1, reserved:9, l:2, unused:11, k:12, high:20;
} Tex1;

typedef struct { s32 l, k; } Lod;
extern Lod D_00534728;

typedef struct { u16 width, height, format; u8 pad[10]; } Image;

#define TEX1 M2C_MEMBER(slot, Tex1 *, 0x18)
#define TEX0 M2C_MEMBER(slot, Tex0 *, 0x10)
#define REG(off) M2C_FIELD(slot, u64 *, off)

/* Load a mipmapped texture, applying register overrides after the image headers.
 * Matching devices: preserve the stack copy of the slot index and the two
 * parts of its 0x90-byte stride. Register pins, volatile field accesses and
 * empty constraints keep the header reloads and GS bitfield stores ordered.
 * The no-register path retains a separate test for multiple image levels. */
s32 func_0034DF18(void *input, s32 groupId, s32 flags) {
    register s32 group __asm__("$16") = groupId;
    register s32 args __asm__("$18") = flags;
    void *file = input;
    volatile s32 index;
    Texture *slot;
    register Image *images __asm__("$23");
    s32 count;
    s32 offset;
    register s32 total __asm__("$22");
    s32 palette;
    register s32 palAddr __asm__("$2");
    s32 raw;
    s32 high;
    s32 ceilWidth;
    s32 powWidth;
    s32 ceilHeight;
    s32 type;
    s32 one;
    s32 format;
    register s32 i __asm__("$20");
    u16 width;
    register s32 height __asm__("$11");
    s32 tw;
    register s32 th __asm__("$7");

    if (func_0034BE20(M2C_FIELD(file, s128 *, 0x10))) return -1;
    raw = func_0034DA38();
    type = 2;
    index = raw;
    raw *= 8;
    __asm__ volatile("" : "+m"(index), "+r"(file));
    {
        register s32 base __asm__("$4") = index;
        register s32 levels __asm__("$3") = M2C_FIELD(file, u16 *, 0x20);
        count = levels;
        __asm__("" : "+r"(count));
        slot = (Texture *)((void *)D_005E7FB0 + (raw + base) * 16);
        M2C_FIELD(slot, volatile u16 *, 0x62) = levels;
    }
    M2C_FIELD(slot, void *volatile *, 0x40) = file;
    {
        s128 name = M2C_FIELD(file, volatile VecUnion *, 0x10).v;
        M2C_FIELD(slot, volatile s16 *, 0x60) = group;
        M2C_FIELD(slot, VecUnion *, 0).v = name;
    }
    M2C_FIELD(slot, volatile s32 *, 0x48) = args;
    slot->type = type;
    slot->state = 0;
    func_0034DAA0(slot);
    __asm__ volatile("" : "+r"(file));
    images = file + 0x30;
    if (M2C_FIELD(file, volatile u16 *, 0x24)) {
        void *reg;
        register s32 nregs __asm__("$5");
        register void *start __asm__("$2");
        s32 bytes;
        s32 imageCount = M2C_FIELD(file, u16 *, 0x20);
        if (M2C_FIELD(file, u16 *, 0x22)) bytes = imageCount * 16 + 16;
        else bytes = imageCount * 16;
        {
            start = (void *)images + bytes;
            __asm__("" : "+r"(start) : : "memory");
        }
        i = 0;
        nregs = M2C_FIELD(file, u16 *, 0x24);
        if (!nregs) goto skip;
        reg = start;
        do {
            switch (M2C_FIELD(reg, u64 *, 8)) {
            case 0x47: REG(0x30) = *(u64 *)reg; break;
            case 6: REG(0x10) = *(u64 *)reg; break;
            case 0x14: REG(0x18) = *(u64 *)reg; break;
            case 8: REG(0x20) = *(u64 *)reg; break;
            case 0x42: REG(0x28) = *(u64 *)reg; break;
            case 0x101:
                slot->useOffset = 1;
                slot->dx = M2C_FIELD(reg, u16 *, 0);
                slot->dy = M2C_FIELD(reg, u16 *, 2);
                slot->interval = M2C_FIELD(reg, u16 *, 4);
                break;
            default: goto advance;
            }
            nregs = M2C_FIELD(file, volatile u16 *, 0x24);
advance:
            i++;
            reg += 16;
        } while (i < nregs);
        goto check;
    }
skip:
    __asm__("" : "+r"(count));
check:
    if (count >= 2) {
        TEX1.lcm = 0;
        if (TEX1.mmin >= 2) {
            TEX1.mxl = count - 1;
        } else {
            TEX1.mxl = count - 1;
            TEX1.mmag = 1;
            TEX1.mmin = 5;
        }
        TEX1.mtba = 0;
        if (!TEX1.l && !TEX1.k) {
            TEX1.l = D_00534728.l;
            TEX1.k = D_00534728.k;
        }
    }
    offset = 0;
    i = 0;
    total = 0;
    if (count) {
        register s16 *address __asm__("$18") = (void *)slot + 0x68;
        Image *image = images;
        register s32 remaining __asm__("$20") = count;
        do {
            s32 size = func_0034D830(image->format, image->width, image->height);
            image++;
            *address++ = offset;
            total += size;
            offset += size;
        } while (--remaining);
        i = count;
    }
    if (M2C_FIELD(file, u16 *, 0x22)) {
        palette = func_0034D830(images[i].format, images[i].width, images[i].height);
        __asm__("" : "+r"(i) : "r"(palette));
        palAddr = i * 2;
        palAddr += (s32)slot;
        M2C_FIELD(palAddr, s16 *, 0x68) = offset;
    } else palette = 0;
    slot->size = total;
    slot->palette = palette;
    width = M2C_FIELD(images, u16 *, 0);
    height = M2C_FIELD(images, u16 *, 2);
    M2C_FIELD(slot, u16 *, 0x4C) = width;
    M2C_FIELD(slot, u16 *, 0x4E) = height;
    /* Retail probes the indexed format here, but does not use the result.
     * Keep both sides of that test before the two packed sign counts. */
    {
        register u32 below __asm__("$2") = 0x13;
        u32 code = images->format;
        if (code == below) {
            __asm__("" : "+r"(below));
        } else {
            below = code < 0x14;
        }
        __asm__ volatile("" : : "r"(below));
    }
    {
        register s128 leading __asm__("$2");
        __asm__ volatile("plzcw %0,%1" : "=r"(leading) : "r"(width));
        __asm__("sll %0,%1,0" : "=r"(tw) : "r"(leading));
        __asm__ volatile("plzcw %0,%1" : "=r"(leading) : "r"(height));
        __asm__("sll %0,%1,0" : "=r"(th) : "r"(leading));
    }
    __asm__("" : "+r"(tw), "+r"(th) : : "memory");
    __asm__ volatile("");
    /* For positive dimensions, round each logarithm up. */
    high = 30;
    format = ((volatile Image *)images)->format;
    __asm__ volatile("");
    one = 1;
    tw = high - tw;
    th = high - th;
    powWidth = one << tw;
    ceilWidth = tw + 1;
    if (powWidth ^ width) tw = ceilWidth;
    ceilHeight = th + 1;
    if ((one << th) ^ height) th = ceilHeight;
    TEX0.format = format;
    TEX0.tw = tw;
    TEX0.th = th;
    __asm__("" : "+r"(images) : "m"(TEX0));
    switch (M2C_FIELD(images, u16 *, 4)) {
    case 0x13:
    case 0x14: TEX0.stride = ((width + 127) >> 7) * 2; break;
    default: TEX0.stride = (width + 63) >> 6; break;
    }
    if (!((s32)((REG(0x30) >> 16) & 1))) {
        REG(0x30) = ((REG(0x30) | 0x10000) & ~0x60000ULL) | 0x20000;
    }
    return index;
}
