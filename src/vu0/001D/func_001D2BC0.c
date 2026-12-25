#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

typedef struct { s128 plane; s32 front, back, pad18[2]; } PlaneNode;
typedef struct { PlaneNode *nodes; s128 *hit, *normal; } Planes;
extern Planes D_00553720;

static inline s32 plane_split(PlaneNode *n, s128 a, s128 b) {
    s32 f;
    __asm__ volatile("qmtc2 %0,$vf2" : : "r"(a));
    __asm__ volatile("qmtc2 %0,$vf3" : : "r"(b));
    __asm__ volatile("lqc2 $vf4,0(%0)" : : "r"(n));
    __asm__ volatile("vmul.xyz $vf5,$vf4,$vf2");
    __asm__ volatile("vmul.xyz $vf6,$vf4,$vf3");
    __asm__ volatile("vmulax.z ACC,$vf1,$vf5x");
    __asm__ volatile("vmadday.z ACC,$vf1,$vf5y");
    __asm__ volatile("vmaddaz.z ACC,$vf1,$vf5z");
    __asm__ volatile("vmsubw.z $vf5,$vf1,$vf4w");
    __asm__ volatile("vmulax.z ACC,$vf1,$vf6x");
    __asm__ volatile("vmadday.z ACC,$vf1,$vf6y");
    __asm__ volatile("vmaddaz.z ACC,$vf1,$vf6z");
    __asm__ volatile("vmsubw.z $vf6,$vf1,$vf4w");
    __asm__ volatile("vclipw.xyzw $vf5,$vf1");
    __asm__ volatile("vclipw.xyzw $vf6,$vf1");
    __asm__ volatile("vsub.xyzw $vf7,$vf5,$vf6");
    __asm__ volatile("vdiv Q,$vf0w,$vf7z");
    __asm__ volatile("vsubx.xyzw $vf7,$vf5,$vf1x");
    __asm__ volatile("vaddx.xyzw $vf8,$vf5,$vf1x");
    __asm__ volatile("cfc2 %0,$vi18" : "=r"(f));
    return f;
}
s32 func_001D2BC0(s128 a, s128 b, s32 node) {
    Planes *g = &D_00553720;
    PlaneNode *n;
    s128 q, r, *np;
    s32 f, hit;
    n = &g->nodes[node];
    if (node == -1) return 0;
    if (node == -2) return 1;
    f = plane_split(n, a, b);
    if (!(f & 0x820)) return func_001D2BC0(a, b, n->back);
    if (!(f & 0x410)) return func_001D2BC0(a, b, n->front);
    __asm__ volatile("vwaitq");
    __asm__ volatile("vmulq.xyzw $vf7,$vf7,Q");
    __asm__ volatile("vmulq.xyzw $vf8,$vf8,Q");
    __asm__ volatile("vmaxx.xyzw $vf7,$vf7,$vf0x");
    __asm__ volatile("vminiw.xyzw $vf8,$vf8,$vf0w");
    __asm__ volatile("vsub.xyzw $vf4,$vf3,$vf2");
    __asm__ volatile("vmulaz.xyzw ACC,$vf4,$vf7z");
    __asm__ volatile("vmaddw.xyzw $vf7,$vf2,$vf0w");
    __asm__ volatile("vmulaz.xyzw ACC,$vf4,$vf8z");
    __asm__ volatile("vmaddw.xyzw $vf8,$vf2,$vf0w");
    f &= 0x400;
    __asm__ volatile("qmfc2 %0,$vf7" : "=r"(q));
    __asm__ volatile("qmfc2 %0,$vf8" : "=r"(r));
    hit = func_001D2BC0(a, q, f ? n->back : n->front);
    if (hit != 0) return hit;
    hit = func_001D2BC0(r, b, f ? n->front : n->back);
    if (hit != 1) return hit;
    np = g->normal;
    *g->hit = vec_with_w(q, 1.0f);
    *np = vec_with_w(n->plane, 0.0f);
    return 2;
}
