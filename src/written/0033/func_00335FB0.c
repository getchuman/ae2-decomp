#include "script_stack.h"
#include "vu0.h"
#include "version.h"

typedef struct {
    u8 pad[0x240];
    ScriptValue pos;
    u8 pad250[0xC0];
    ScriptValue screen;
} Projection;

#define SCR ((Projection *)0x70003000)

extern f32 D_003DD288[];
extern s128 D_003DD2A0[];
extern s128 D_003DD3C0[];

s128 func_00335FB0(void *m) {
    u32 depth;

    mat_mul((void *)0x70003210, D_003DD3C0, m);
    SCR->screen.q = SCR->pos.q;
    depth = (u32)((1.0f / SCR->screen.f[3]) * D_003DD288[0]);
    SCR->screen.q = vec_scale(SCR->screen.q, 1.0f / SCR->screen.f[3]);
    SCR->screen.q = vec_mul(SCR->screen.q, D_003DD2A0[4]);
    SCR->screen.q = vec_add(SCR->screen.q, D_003DD2A0[5]);
    SCR->screen.q = vec_to_fixed4(SCR->screen.q);
    SCR->screen.f[0] = ((SCR->screen.w[0] - 0x7000) >> 4) * 0.001953125f;
    SCR->screen.f[1] = ((SCR->screen.w[1] - SCREEN_TOP) >> 4) * (1.0f / SCREEN_HEIGHT);
    if (depth - 1 <= 0x1E847E) {
        SCR->screen.w[3] = 0;
    } else {
        SCR->screen.w[3] = 1;
    }
    return SCR->screen.q;
}
