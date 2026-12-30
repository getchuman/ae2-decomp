#include "common.h"
#include "mmi.h"

/* A packet that sends a picture to the memory of the graphics chip. The names are guesses. */
typedef union {
    struct {
        u16 qwc;
        u8 unk2;
        u8 id;
        void *addr;
    } t;
    s128 q;
} DmaTag;

typedef struct {
    u64 nloop : 15;
    u64 eop : 1;
    u64 unk16 : 30;
    u64 pre : 1;
    u64 prim : 11;
    u64 flg : 2;
    u64 nreg : 4;
    u64 regs;
} GifTag;

typedef struct {
    u64 sbp : 14;
    u64 unk14 : 2;
    u64 sbw : 6;
    u64 unk22 : 2;
    u64 spsm : 6;
    u64 unk30 : 2;
    u64 dbp : 14;
    u64 unk46 : 2;
    u64 dbw : 6;
    u64 unk54 : 2;
    u64 dpsm : 6;
    u64 unk62 : 2;
    u64 reg;
} BitBltBuf;

typedef struct {
    u64 ssax : 11;
    u64 unk11 : 5;
    u64 ssay : 11;
    u64 unk27 : 5;
    u64 dsax : 11;
    u64 unk43 : 5;
    u64 dsay : 11;
    u64 dir : 2;
    u64 unk61 : 3;
    u64 reg;
} TrxPos;

typedef struct {
    u64 rrw : 12;
    u64 unk12 : 20;
    u64 rrh : 12;
    u64 unk44 : 20;
    u64 reg;
} TrxReg;

typedef struct {
    u64 xdir : 2;
    u64 unk2 : 62;
    u64 reg;
} TrxDir;

typedef struct {
    DmaTag tag;       /* 0x00 */
    GifTag gif;       /* 0x10 */
    BitBltBuf buffer; /* 0x20 */
    TrxPos pos;       /* 0x30 */
    TrxReg size;      /* 0x40 */
    TrxDir dir;       /* 0x50 */
    GifTag image;     /* 0x60 */
    DmaTag data;      /* 0x70 */
} Upload; /* size 0x80 */

typedef struct {
    s32 unk0;
    s32 paletteSize; /* 0x04 */
    s32 imageSize;   /* 0x08 */
    u16 headerSize;  /* 0x0C */
    u8 unkE[5];
    u8 format;       /* 0x13 */
    u16 width;       /* 0x14 */
    u16 height;      /* 0x16 */
} Picture;

typedef struct {
    u64 base : 14;
    u64 stride : 6;
    u64 format : 6;
    u64 tw : 4;
    u64 th : 4;
    u64 alpha : 1;
    u64 function : 2;
    u64 palette : 14;
    u64 paletteFormat : 10;
    u64 cld : 3;
} Tex0;

typedef struct {
    s128 name;
    Tex0 tex0;        /* 0x10 */
    u8 unk18[0x28];
    Picture *picture; /* 0x40 */
    s16 address;      /* 0x44 */
    u8 unk46[0x1A];
    u16 unk60;
    u8 unk62[2];
    u16 size;         /* 0x64 */
    u8 unk66[0x2A];
} Texture; /* size 0x90 */

typedef struct {
    s16 start;
    s16 blocks;
    u8 unk4[8];
    u16 count; /* 0x0C */
} TextureMemory;

extern TextureMemory D_005FE7E0;
extern Upload D_005FE810[2];
extern Texture D_005E7FB0[];

void FlushCache(s32);
s32 sceGsSyncPath(s32, s32);

/* p[0] sends the picture, p[1] its palette. */
static inline void uploads_init(Upload *p) {
    p[0].tag.q = 0;
    p[1].tag.q = 0;
    p[0].tag.t.qwc = 6;
    p[1].tag.t.qwc = 6;
    p[0].tag.t.id = 0x10;
    p[1].tag.t.id = 0x10;
    p[0].gif.nloop = 4;
    p[1].gif.nloop = 4;
    p[0].gif.eop = 0;
    p[1].gif.eop = 0;
    p[0].gif.pre = 1;
    p[1].gif.pre = 1;
    p[0].gif.prim = 0;
    p[1].gif.prim = 0;
    p[0].gif.flg = 0;
    p[1].gif.flg = 0;
    p[0].gif.nreg = 1;
    p[1].gif.nreg = 1;
    p[0].gif.regs = 0xE;
    p[1].gif.regs = 0xE;
    p[0].dir.xdir = 0;
    p[0].buffer.reg = 0x50;
    p[1].buffer.reg = 0x50;
    p[0].pos.reg = 0x51;
    p[1].pos.reg = 0x51;
    p[0].size.reg = 0x52;
    p[1].size.reg = 0x52;
    p[0].dir.reg = 0x53;
    p[1].dir.reg = 0x53;
    p[1].dir.xdir = 0;
    p[0].image.eop = 1;
    p[1].image.eop = 1;
    p[0].image.flg = 2;
    p[1].image.flg = 2;
}

/* Sends the pictures of all textures to the memory of the graphics chip and gives them their addresses.
   Format 5 has 8 bits for each point and a palette, which goes behind the picture. */
void func_0034E798(void) {
    s32 address;
    s32 i;

    uploads_init(D_005FE810);
    address = D_005FE7E0.start;
    for (i = 0; i < D_005FE7E0.count; i++) {
        Upload *upload = D_005FE810;
        Picture *picture = D_005E7FB0[i].picture;

        if (D_005E7FB0[i].unk60 == 0) {
            s32 base;
            s32 next;
            s32 width;
            s32 height;
            s32 size;
            Tex0 tex0;

            sceGsSyncPath(0, 0);
            width = picture->width;
            height = picture->height;
            tex0 = D_005E7FB0[i].tex0;
            size = D_005E7FB0[i].size;
            switch (picture->format) {
            case 3:
                base = address;
                next = address + size;
                upload[0].buffer.spsm = 0;
                upload[0].buffer.dpsm = 0;
                upload[0].buffer.dbp = base;
                upload[0].buffer.dbw = (width + 0x3F) >> 6;
                upload[0].pos.dsax = 0;
                upload[0].pos.dsay = 0;
                upload[0].size.rrw = width;
                upload[0].size.rrh = height;
                break;
            case 2:
                base = address;
                next = address + size;
                upload[0].buffer.spsm = 1;
                upload[0].buffer.dpsm = 1;
                upload[0].buffer.dbp = base;
                upload[0].buffer.dbw = (width + 0x3F) >> 6;
                upload[0].pos.dsax = 0;
                upload[0].pos.dsay = 0;
                upload[0].size.rrw = width;
                upload[0].size.rrh = height;
                break;
            case 1:
                base = address;
                next = address + size;
                upload[0].buffer.spsm = 2;
                upload[0].buffer.dpsm = 2;
                upload[0].buffer.dbp = base;
                upload[0].buffer.dbw = (width + 0x3F) >> 6;
                upload[0].pos.dsax = 0;
                upload[0].pos.dsay = 0;
                upload[0].size.rrw = width;
                upload[0].size.rrh = height;
                break;
            case 5:
                base = address;
                next = address + size;
                upload[0].buffer.spsm = 0x13;
                upload[0].buffer.dpsm = 0x13;
                upload[0].buffer.dbp = base;
                upload[0].buffer.dbw = ((width + 0x7F) >> 7) * 2;
                upload[0].pos.dsax = 0;
                upload[0].pos.dsay = 0;
                upload[0].size.rrw = width;
                upload[0].size.rrh = height;
                upload[1].buffer.spsm = 0;
                upload[1].buffer.dpsm = 0;
                upload[1].buffer.dbp = next;
                upload[1].buffer.dbw = 1;
                upload[1].pos.dsax = 0;
                upload[1].pos.dsay = 0;
                upload[1].size.rrw = 0x10;
                upload[1].size.rrh = 0x10;
                D_005E7FB0[i].tex0 = tex0;
                D_005E7FB0[i].tex0.palette = next;
                D_005E7FB0[i].tex0.cld = 1;
                break;
            default:
                for (;;) {
                }
            }
            if (D_005FE7E0.start + D_005FE7E0.blocks < next + 4) {
                return;
            }
            D_005E7FB0[i].tex0.base = base;
            D_005E7FB0[i].address = address;
            D_005FE810[0].image.nloop = (u32) (picture->imageSize + 15) >> 4;
            D_005FE810[0].data.q = 0;
            D_005FE810[0].data.t.id = 0;
            D_005FE810[0].data.t.qwc = (u32) (picture->imageSize + 15) >> 4;
            D_005FE810[0].data.t.addr = (u8 *) picture + picture->headerSize;
            address = next;
            if (picture->paletteSize != 0) {
                D_005FE810[0].data.t.id = 0x30;
                address = next + 4;
                D_005FE810[1].image.nloop = (u32) picture->paletteSize >> 4;
                D_005FE810[1].data.q = 0;
                D_005FE810[1].data.t.id = 0;
                D_005FE810[1].data.t.qwc = (u32) picture->paletteSize >> 4;
                D_005FE810[1].data.t.addr = (u8 *) picture + picture->headerSize + picture->imageSize;
            }
            *(volatile u32 *) 0x1000A020 = 0;
            *(volatile u32 *) 0x1000A030 = (u32) D_005FE810;
            *(volatile u32 *) 0x1000E010 = 4;
            FlushCache(0);
            *(volatile u32 *) 0x1000A000 = 0x105;
        }
    }
}
