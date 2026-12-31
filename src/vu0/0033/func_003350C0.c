#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "screen_vertex.h"

s32 packet_call(void *);
s32 packet_open_direct(s32);
void packet_close(s32, s32);
void texture_load(s32);
void texture_send_direct(s32);
s32 texture_find_text(void *);

extern s128 D_003DD630[], D_003DD660[], D_004DD8A0[], D_004DE110[];
extern s32 D_00535EB0[];

void func_003350C0(void *m) {
    VecUnion v[4];
    GsEntry *p, *tag;
    s64 n;
    s32 i, tex;

    packet_call(D_003DD660);
    for (i = 0; i < 4; i++) {
        v[i].v = vec_scale(D_004DE110[i], 5.0f);
        v[i].f[3] = 1.0f;
        v[i].v = mat_apply(m, v[i].v);
    }
    p = (GsEntry *) packet_open_direct(0x11);
    n = 0;
    tag = p;
    vertex_begin();
    if (tag != p) {
        tag->l[0] |= n;
    }
    packet_close((s32) p, 1);
    tex = texture_find_text(D_00535EB0);
    texture_load(tex);
    texture_send_direct(tex);
    p = (GsEntry *) packet_open_direct(0x11);
    p[0].l[0] = 0x1000000000008001LL;
    p[0].l[1] = 0xE;
    p[1].l[0] = 0x3000000062LL;
    p[1].l[1] = 0x42;
    p += 2;
    p[0].l[0] = 0x1000000000008001LL;
    p[0].l[1] = 0xE;
    p[1].l[0] = 1;
    p[1].l[1] = 0x4A;
    p += 2;
    p[0].l[0] = 0x1000000000008001LL;
    p[0].l[1] = 0xE;
    p[1].l[0] = 0;
    p[1].l[1] = 0x3F;
    p += 2;
    p->l[1] = 0x512;
    p->l[0] = 0x302A400000008000LL;
    tag = p;
    p++;
    vertex_texture(D_004DD8A0[0]);
    vertex_color(0x80808080);
    vertex_put(p, v[0].v);
    p += 3;
    n++;
    vertex_texture(D_004DD8A0[1]);
    vertex_color(0x80808080);
    vertex_put(p, v[1].v);
    p += 3;
    n++;
    vertex_texture(D_004DD8A0[2]);
    vertex_color(0x80808080);
    vertex_put(p, v[2].v);
    p += 3;
    n++;
    vertex_texture(D_004DD8A0[3]);
    vertex_color(0x80808080);
    vertex_put(p, v[3].v);
    p += 3;
    n++;
    if (tag != p) {
        tag->l[0] |= n;
    }
    p[0].l[0] = 0x1000000000008001LL;
    p[0].l[1] = 0xE;
    p[1].l[0] = 0x44;
    p[1].l[1] = 0x42;
    p += 2;
    p[0].l[0] = 0x1000000000008001LL;
    p[0].l[1] = 0xE;
    p[1].l[0] = 0x50000;
    p[1].l[1] = 0x47;
    p += 2;
    packet_close((s32) p, 1);
    packet_call(D_003DD630);
}
