#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "script_stack.h"

s128 func_0026FAD0(void);
s128 func_0026FAF8(void);
s32 func_001C8DF8(s32);
void func_003665C8(void *);
void func_0034D3E0(s32);
s32 func_0034BE40(s128);
s32 func_001C87E8(s32);
void func_001C8658(s32, s32);
s32 func_001C8570(void);
f32 func_001A2C40(f32);
#include "script_stack.h"
#include "gs_packet.h"
#include "vu0.h"
extern s32 D_003DD3C0[], D_00500E30[], D_00500E40[], D_2000[];
extern f32 D_003DD270[];
extern s32 D_00534EE0;
extern u32 D_00534EF4;

void func_001BC518(void) {
    VecUnion a, org, off, b, pos;
    GsEntry *p;
    s32 i;

    if (D_003B20A0.unk64 == 0) {
        D_00534EF4++;
    }
    a.v = func_0026FAD0();
    b.v = func_0026FAF8();
    pos.v = vec_add(a.v, vec_scale(vec_normalize(vec_sub(b.v, a.v)), 100.0f));
    org.v = vec_sub(pos.v, vec_set(200.0f, 200.0f, 200.0f, 0.0f));
    off.f[0] = ((f32) ((s32) pos.f[0] / 400 * 400) - pos.f[0] + 400.0f) * 0.0025f;
    off.f[1] = ((f32) ((s32) pos.f[1] / 400 * 400) - pos.f[1] + 400.0f) * 0.0025f;
    off.f[2] = ((f32) ((s32) pos.f[2] / 400 * 400) - pos.f[2] + 400.0f) * 0.0025f;
    func_001C8DF8(0x110007);
    func_003665C8(D_003DD3C0);
    if (D_003B20A0.unk78 == 0x1D) {
        func_0034D3E0(func_0034BE40(*(s128 *) D_00500E30));
    } else {
        func_0034D3E0(func_0034BE40(*(s128 *) D_00500E40));
    }
    p = (GsEntry *) func_001C87E8(0x13);
    p->l[0] = 0x1000000000008001LL;
    p->l[1] = 0xE;
    p++;
    p->l[0] = 0x51001;
    p->l[1] = 0x47;
    p++;
    func_001C8658((s32) p, 1);
    for (i = 0; i < 4; i++) {
        p = (GsEntry *) func_001C8570();
        p[-1].h[0] = 0xA;
        p[-1].b[3] = 0x10;
        p[-1].b[11] = 0x11;
        p[-1].w[3] = 0x6C098000;
        p[0].q = org.v;
        p[1].q = vec_set(400.0f, 400.0f, 400.0f, 1.0f);
        p[2].q = off.v;
        p[2].f[1] -= (f32) (0x7D0 - D_00534EF4 % 0x7D0) * 0.0005f;
        p[2].f[0] += (func_001A2C40((f32) ((i * 30 + D_00534EF4) % 120) * 0.05235986f - 1.5707963f) + 1.0f) * 0.0025f;
        p[2].f[2] += (func_001A2C40((f32) ((i * 30 + D_00534EF4) % 120) * 0.05235986f) + 1.0f) * 0.0025f;
        if (p[2].f[0] > 1.0f) p[2].f[0] -= 1.0f;
        if (p[2].f[1] > 1.0f) p[2].f[1] -= 1.0f;
        if (p[2].f[2] > 1.0f) p[2].f[2] -= 1.0f;
        p[3].q = vec_set((f32) i * 0.25f + 0.12345f, (f32) i * 0.25f + 0.726237f, (f32) i * 0.25f + 0.523562f, 0.0f);
        p[4].q = vec_set(300.0f / D_003DD270[2], 300.0f / D_003DD270[3], 0.0f, 0.0f);
        p[4].w[2] = D_00534EE0;
        p[5].l[0] = 0x502B400000008001LL;
        p[5].l[1] = 0x52521;
        p[6].q = vec_words(0x60, 0x60, 0x60, 0x20);
        p[7].q = vec_set(0.0f, 0.0f, 1.0f, 0.0f);
        p[8].q = vec_set(1.0f, 1.0f, 1.0f, 0.0f);
        p[9].q = 0;
        p[9].b[11] = 0x14;
        p[9].h[4] = (u32) D_2000 >> 3;
        func_001C8658((s32) (p + 10), 3);
    }
}
