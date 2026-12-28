#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "gs_packet.h"
#include "screen_vertex.h"
#include "any_field.h"

s32 func_001C85F8(void *);
s32 func_001C87E8(s32);
void func_001C8658(s32, s32);
void func_0034D208(s32);
void func_0034D6E8(s32);
extern s128 D_003DD660[], D_003DD630[], D_004DD8A0[], D_004DD860[];
extern s32 D_004DAE1C[], D_004DACB4[], D_004DACAC[];
extern s128 D_004DAEB0[];
extern f32 D_004DAFC0[];
void func_001C9178(void *, f32);

typedef struct { s128 r[4]; } Mtx4;

static inline void move_to(void *to, s128 at) {
    mat_translation(to, &at);
}
void func_00324340(s128 pos, s32 arg1) {
    Mtx4 a, b, s, m;
    VecUnion at, v[4];
    GsEntry *p, *tag;
    s64 n;
    s32 i, tex;

    func_001C85F8(D_003DD660);
    at.v = pos;
    at.f[1] = 0.1f;
    mat_set_scale(&s, 8.0f);
    move_to(&a, at.v);
    func_001C9178(&b, ((VecUnion *) D_004DAFC0)->f[0]);
    mat_mul(&m, &a, &b);
    mat_mul(&m, &m, &s);
    for (i = 0; i < 4; i++) {
        v[i].v = mat_apply(&m, D_004DD860[i]);
    }
    p = (GsEntry *) func_001C87E8(0x11);
    vertex_begin();
    if (arg1 == 0) tex = D_004DACAC[0];
    else tex = D_004DACB4[0];
    func_001C8658((s32) p, 1);
    func_0034D208(tex);
    func_0034D6E8(tex);
    p = (GsEntry *) func_001C87E8(0x11);
    p[0].l[0] = 0x1000000000008001LL;
    p[0].l[1] = 0xE;
    p[1].l[0] = 0x8000000044LL;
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
    func_001C8658((s32) p, 1);
    func_001C85F8(D_003DD630);
}
