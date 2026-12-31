#include "common.h"
#include "m2c_macros.h"

s32 voBufShownData(void *);
s32 movie_width(s32);
s32 movie_height(s32);
s32 gs_memory_take(s32);
s32 frame_memory_alloc(s32);
void movie_picture_copy(s32, s32, s32);
s32 packet_open_direct(s32);
void packet_close(s32, s32);
s32 vu1_program_use(s32);
s32 packet_open(void);
s32 func_001A42C0(s32);
#include "gs_packet.h"
extern s8 D_003DF5C0[], D_48[], D_848[];

typedef struct {
    u16 imm;
    u8 num;
    u8 cmd;
} VifCode;
typedef union {
    struct { u16 qwc; u8 pad; u8 id; u32 addr; VifCode vif[2]; } t;
    u32 w[4];
    s64 l[2];
} DmaTag;
#define PHYS(x) (((u32) (x) << 4) >> 4)
#define REF(a, n, i) { p->t.id = 0x30; p->t.addr = PHYS(a); p->t.qwc = n; p->t.vif[0].cmd = 0; p->t.vif[1].cmd = 0x72; p->t.vif[1].imm = i; p->t.vif[1].num = (n) * 16; p++; }
s32 movie_picture_send_chain(void) {
    s32 src, w, h, cw, ch, pal, buf, size, i, j, s;
    DmaTag *p;
    src = voBufShownData(D_003DF5C0);
    if (src == 0) {
        return 0;
    }
    w = movie_width(-1);
    h = movie_height(-1);
    cw = w >> 4;
    ch = h >> 4;
    pal = gs_memory_take(((w + 0x3F) / 64) * ((h + 0x1F) / 32));
    size = cw * ch * 0x180;
    buf = frame_memory_alloc(size);
    movie_picture_copy(buf, src, size);
    p = (DmaTag *) packet_open_direct(0x11);
    p->l[0] = 0x1000000000008005LL;
    p->l[1] = 0xE;
    p++;
    p->l[0] = ((w / 64) << 16) | pal;
    p->l[1] = 0x4D;
    p++;
    p->l[0] = (((s64) w - 1) << 16) | (((s64) h - 1) << 48);
    p->l[1] = 0x41;
    p++;
    p->l[0] = 0;
    p->l[1] = 0x19;
    p++;
    p->l[0] = 0x100000000LL;
    p->l[1] = 0x4F;
    p++;
    p->l[0] = 0x30000;
    p->l[1] = 0x48;
    p++;
    packet_close((s32) p, 1);
    vu1_program_use(0x110008);
    p = (DmaTag *) (packet_open() - 0x10);
    for (i = 0; i < cw; i++) {
        for (j = 0; j < ch; j++) {
            s = buf + (i * ch + j) * 0x180;
            p->w[3] = 0;
            p->t.id = 0x10;
            p->t.qwc = 0;
            p->t.vif[0].cmd = 0x20;
            p++;
            p->t.id = 0x10;
            p->t.qwc = 1;
            p->t.vif[0].cmd = 0;
            p->t.vif[1].cmd = 0x6C;
            p->t.vif[1].imm = 0x8000;
            p->t.vif[1].num = 1;
            p[1].w[0] = i << 8;
            p[1].w[1] = j << 8;
            p[1].w[2] = 0;
            p[1].w[3] = 0;
            p += 2;
            p->t.id = 0x30;
            p->t.addr = PHYS(s);
            p->t.qwc = 0x10;
            p->t.vif[0].cmd = 0;
            p->t.vif[1].cmd = 0x72;
            p->t.vif[1].imm = 0xC020;
            p->t.vif[1].num = 0;
            p++;
            p->w[3] = 0xF3F3F3F3;
            p->t.id = 0x10;
            p->t.qwc = 0;
            p->t.vif[0].cmd = 0x20;
            p++;
            REF(s + 0x100, 4, 0xC020);
            REF(j == 0 ? s + 0x100 : s - 0x50, 1, 0xC010);
            REF(j == ch - 1 ? s + 0x130 : s + 0x280, 1, 0xC060);
            REF(i == cw - 1 ? s + 0x100 : ch * 0x180 + s + 0x100, 4, i == cw - 1 ? 0xC099 : 0xC0A0);
            REF(i == cw - 1 ? (j == 0 ? s + 0x100 : s - 0x50) : (j == 0 ? ch * 0x180 + s + 0x100 : ch * 0x180 + s - 0x50), 1, i == cw - 1 ? 0xC089 : 0xC090);
            REF(i == cw - 1 ? (j == ch - 1 ? s + 0x130 : s + 0x280) : (j == ch - 1 ? ch * 0x180 + s + 0x130 : ch * 0x180 + s + 0x280), 1, i == cw - 1 ? 0xC0D9 : 0xC0E0);
            p->w[3] = 0xCFCFCFCF;
            p->t.id = 0x10;
            p->t.qwc = 0;
            p->t.vif[0].cmd = 0x20;
            p++;
            REF(s + 0x140, 4, 0xC020);
            REF(j == 0 ? s + 0x140 : s - 0x10, 1, 0xC010);
            REF(j == ch - 1 ? s + 0x170 : s + 0x2c0, 1, 0xC060);
            REF(i == cw - 1 ? s + 0x140 : ch * 0x180 + s + 0x140, 4, i == cw - 1 ? 0xC099 : 0xC0A0);
            REF(i == cw - 1 ? (j == 0 ? s + 0x140 : s - 0x10) : (j == 0 ? ch * 0x180 + s + 0x140 : ch * 0x180 + s - 0x10), 1, i == cw - 1 ? 0xC089 : 0xC090);
            REF(i == cw - 1 ? (j == ch - 1 ? s + 0x170 : s + 0x2c0) : (j == ch - 1 ? ch * 0x180 + s + 0x170 : ch * 0x180 + s + 0x2c0), 1, i == cw - 1 ? 0xC0D9 : 0xC0E0);
            p->t.id = 0x10;
            p->t.qwc = 0;
            p->t.vif[0].cmd = 0;
            p->t.vif[1].cmd = 0x14;
            if (func_001A42C0(-1) == 0) p->t.vif[1].imm = (u32) D_848 >> 3;
            else p->t.vif[1].imm = (u32) D_48 >> 3;
            p++;
        }
    }
    packet_close((s32) p, 3);
    p = (DmaTag *) packet_open_direct(0x11);
    p->l[0] = 0x1000000000008001LL;
    p->l[1] = 0xE;
    p++;
    p->l[0] = 0;
    p->l[1] = 0x3F;
    p++;
    packet_close((s32) p, 1);
    return pal;
}
