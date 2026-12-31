#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s128 view_eye(void);
s128 view_look(void);
s32 vu1_program_use(s32);
void vu1_send_projection(void *);
void blend_set_register(s32, s64);
void blend_send(s32);
s32 packet_open_direct(s32);
void packet_close(s32, s32);
s32 packet_open(void);
#include "gs_packet.h"
#include "game.h"
extern s32 D_003B2104[], D_003DD3C0[], D_2350[];
extern s32 D_00534EE0;
extern f32 D_00534EE4;
extern u32 D_00534EF0;

void func_001BC050(void) {
    VecUnion a, org, off, b, pos;
    GsEntry *p;
    s32 i;

    if (D_003B2104[0] == 0) {
        D_00534EF0++;
    }
    a.v = view_eye();
    b.v = view_look();
    pos.v = vec_add(a.v, vec_scale(vec_normalize(vec_sub(b.v, a.v)), 100.0f));
    if (pos.f[1] < D_00534EE4 + 200.0f) {
        pos.f[1] = D_00534EE4 + 200.0f;
    }
    org.v = vec_sub(pos.v, vec_set(200.0f, 200.0f, 200.0f, 0.0f));
    off.f[0] = ((f32) ((s32) pos.f[0] / 400 * 400) - pos.f[0] + 400.0f) * 0.0025f;
    off.f[1] = ((f32) ((s32) pos.f[1] / 400 * 400) - pos.f[1] + 400.0f) * 0.0025f;
    off.f[2] = ((f32) ((s32) pos.f[2] / 400 * 400) - pos.f[2] + 400.0f) * 0.0025f;
    vu1_program_use(0x110007);
    vu1_send_projection(D_003DD3C0);
    blend_set_register(0x42, 0x44);
    blend_send(0);
    p = (GsEntry *) packet_open_direct(0x13);
    p->l[0] = 0x1000000000008001LL;
    p->l[1] = 0xE;
    p++;
    p->l[0] = 0x51001;
    p->l[1] = 0x47;
    p++;
    packet_close((s32) p, 1);
    for (i = 0; i < 4; i++) {
        p = (GsEntry *) packet_open();
        p[-1].h[0] = 9;
        p[-1].b[3] = 0x10;
        p[-1].b[11] = 0x11;
        p[-1].w[3] = 0x6C088000;
        p[0].q = org.v;
        p[1].q = vec_set(400.0f, 400.0f, 400.0f, 1.0f);
        p[2].q = off.v;
        p[2].f[1] += (f32) (200 - D_00534EF0 % 200) * 0.005f;
        if (p[2].f[0] > 1.0f) p[2].f[0] -= 1.0f;
        if (p[2].f[1] > 1.0f) p[2].f[1] -= 1.0f;
        if (p[2].f[2] > 1.0f) p[2].f[2] -= 1.0f;
        p[3].q = vec_set((f32) i * 0.25f + 0.12345f, (f32) i * 0.25f + 0.726237f, (f32) i * 0.25f + 0.523562f, 0.0f);
        p[4].q = vec_set(0.0f, 30.0f, 0.0f, 0.0f);
        p[4].w[2] = D_00534EE0;
        p[5].l[0] = 0x4024C00000008001LL;
        p[5].l[1] = 0x5151;
        p[6].q = vec_words(0xA0, 0xA0, 0xA0, 0x20);
        p[7].q = vec_words(0x80, 0x80, 0x80, 0);
        p[8].q = 0;
        p[8].b[11] = 0x14;
        p[8].h[4] = (u32) D_2350 >> 3;
        packet_close((s32) (p + 9), 3);
    }
}
