#include "common.h"
#include "m2c_macros.h"
#include "float_minmax.h"

s32 packet_open_direct(s32);
void packet_close(s32, s32);
void texture_use(s32);
s32 texture_find(s128);
void *func_00204018(f32, f32, void *, s32);
void *func_00204F28(void *);
#include "gs_packet.h"
#include "version.h"
extern s32 D_00536608;
extern s32 D_005128F0[], D_00512900[], D_00512910[];

void func_002052F8(void) {
    f32 t = (f32) D_00536608;
    f32 a = float_mod(t * 0.008333333f, 1.0f);
    f32 b = float_mod(t * 0.033333333f, 1.0f);
    f32 c = float_mod(t * 0.037037034f, 1.0f);
    f32 d;
    GsEntry *p, *q;
    p = (GsEntry *) packet_open_direct(0x13);
    q = p + 1;
    q->l[0] = 0;
    q->l[1] = 0x47;
    q = p + 2;
    q->l[0] = 6;
    q->l[1] = 0;
    q = p + 3;
    q->l[0] = 0x80803020u;
    q->l[1] = 1;
    q = p + 4;
    q->h[0] = 0x7000;
    q->h[1] = SCREEN_TOP;
    q->l[1] = 0xD;
    q = p + 5;
    q->h[0] = -0x7000;
    q->h[1] = -SCREEN_TOP;
    q->l[1] = 5;
    p->l[0] = 0x1000000000008005LL;
    p->l[1] = 0xE;
    d = -0.0073f;
    packet_close((s32) (p + 6), 1);
    texture_use(texture_find(*(s128 *) D_005128F0));
    p = (GsEntry *) packet_open_direct(0x13);
    q = func_00204018(0.01f, a, p + 1, 0x10808080);
    p->l[1] = 0xE;
    p->l[0] = (q - p - 1) | 0x1000000000008000LL;
    packet_close((s32) q, 1);
    texture_use(texture_find(*(s128 *) D_00512900));
    p = (GsEntry *) packet_open_direct(0x13);
    q = func_00204018(d, a, p + 1, 0x10808080);
    p->l[1] = 0xE;
    p->l[0] = (q - p - 1) | 0x1000000000008000LL;
    packet_close((s32) q, 1);
    texture_use(texture_find(*(s128 *) D_00512910));
    p = (GsEntry *) packet_open_direct(0x13);
    q = func_00204018(d, b, p + 1, 0x08808080);
    q = func_00204018(0.0096f, c, q, 0x08808080);
    p->l[1] = 0xE;
    p->l[0] = (q - p - 1) | 0x1000000000008000LL;
    packet_close((s32) q, 1);
    p = (GsEntry *) packet_open_direct(0x13);
    q = func_00204F28(p + 1);
    p->l[1] = 0xE;
    p->l[0] = (q - p - 1) | 0x1000000000008000LL;
    packet_close((s32) q, 1);
}
