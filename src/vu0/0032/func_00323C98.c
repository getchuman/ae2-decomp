#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "screen_vertex.h"

s32 func_001C85F8(void *);
s32 func_001C87E8(s32);
void func_001C8658(s32, s32);
void func_0034D208(s32);
void func_0034D6E8(s32);
void func_001C9178(void *, f32);

extern s128 D_003DD630[], D_003DD660[], D_004DD860[], D_004DD8A0[];
extern s32 D_004DADBC[];
typedef struct { s128 r[4]; } Mtx4;

static inline void move_to(void *to, s128 at) {
    mat_translation(to, &at);
}

void func_00323C98(f32 angle, f32 size, s128 pos, u32 color) {
    Mtx4 a, b, m;
    VecUnion at, v[4];
    GsEntry *p, *tag;
    s64 n;
    s32 i, tex;
    f32 s;

    func_001C85F8(D_003DD660);
    at.v = pos;
    at.f[1] = 0.1f;
    move_to(&a, at.v);
    func_001C9178(&b, -1.5707963f - angle);
    mat_mul(&m, &a, &b);
    size *= 12.0f;
    s = size + 1.0f;
    for (i = 0; i < 4; i++) {
        v[i].v = vec_scale(D_004DD860[i], 6.0f);
        if (i & 1) v[i].f[0] *= s;
        v[i].f[3] = 1.0f;
        v[i].v = mat_apply(&m, v[i].v);
    }
    p = (GsEntry *) func_001C87E8(0x11);
    n = 0;
    tag = p;
    vertex_begin();
    if (tag != p) {
        tag->l[0] |= n;
    }
    func_001C8658((s32) p, 1);
    tex = D_004DADBC[0];
    func_0034D208(tex);
    func_0034D6E8(tex);
    p = (GsEntry *) func_001C87E8(0x11);
    p->l[1] = 0x512;
    p->l[0] = 0x302A400000008000LL;
    n = 0;
    tag = p;
    p++;
    vertex_texture(D_004DD8A0[0]);
    vertex_color(color);
    vertex_put(p, v[0].v);
    p += 3;
    n++;
    vertex_texture(D_004DD8A0[1]);
    vertex_color(color);
    vertex_put(p, v[1].v);
    p += 3;
    n++;
    vertex_texture(D_004DD8A0[2]);
    vertex_color(color);
    vertex_put(p, v[2].v);
    p += 3;
    n++;
    vertex_texture(D_004DD8A0[3]);
    vertex_color(color);
    vertex_put(p, v[3].v);
    p += 3;
    n++;
    if (tag != p) {
        tag->l[0] |= n;
    }
    func_001C8658((s32) p, 1);
    func_001C85F8(D_003DD630);
}
