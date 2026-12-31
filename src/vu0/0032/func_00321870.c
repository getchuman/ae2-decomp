#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "gs_packet.h"
#include "screen_vertex.h"

s32 packet_call(void *);
s32 packet_open_direct(s32);
void packet_close(s32, s32);
void texture_load(s32);
void texture_send_direct(s32);
extern s128 D_003DD660[], D_003DD630[], D_004DD8A0[];
extern s32 D_004DAE1C[];
extern s128 D_004DAEB0[];
typedef struct { s128 r[4]; } Mtx4;

static inline void move_to(void *to, f32 a, f32 b, f32 c) {
    s128 *m = to;
    s128 x, y, z, w;
    s128 at = vec_set(a, b, c, 1.0f);
    __asm__ volatile("vmr32.xyzw $vf1,$vf0");
    __asm__ volatile("lqc2 $vf2,%0" : : "m"(at));
    __asm__ volatile("qmfc2 %0,$vf1" : "=r"(z));
    m[2] = z;
    __asm__ volatile("vmove.w $vf2,$vf0");
    __asm__ volatile("vmr32.xyzw $vf1,$vf1");
    __asm__ volatile("qmfc2 %0,$vf1" : "=r"(y));
    m[1] = y;
    __asm__ volatile("vmr32.xyzw $vf1,$vf1");
    __asm__ volatile("qmfc2 %0,$vf1" : "=r"(x));
    m[0] = x;
    __asm__ volatile("qmfc2 %0,$vf2" : "=r"(w));
    m[3] = w;
}

void func_00321870(s128 pos, f32 scale) {
    s128 pos_ = pos;
    Mtx4 m;
    VecUnion v[4];
    s64 n;
    s32 i;
    GsEntry *head;
    f32 d;
    s32 tex;
    GsEntry *p;
    packet_call(D_003DD660);
    move_to(&m, low_float(pos_), 0.1f, low_float(pcpyud_a0(pos_)));
    d = low_float(prot3w(pos_)) * 0.02f;
    if (d > 0.7f)
    {
        d = 0.7f;
    }
    scale *= 1.0f - d;
    {
        f32 s = scale;
        for (i = 0; i < 4; i++)
        {
            v[i].v = vec_scale(D_004DAEB0[i], s);
            v[i].f[3] = 1.0f;
            v[i].v = mat_apply(&m, v[i].v);
        }
    }
    p = (GsEntry *) packet_open_direct(0x11);
    n = 0;
    head = p;
    vertex_begin();
    if (head != p)
    {
        head->l[0] |= n;
    }
    packet_close((s32) p, 1);
    tex = D_004DAE1C[0];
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
    n = 0;
    head = p;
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
    if (head != p)
    {
        head->l[0] |= n;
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
