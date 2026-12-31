#include "common.h"
#include "m2c_macros.h"

s32 func_001CE768(void *, s128, s32, s32, f32);
extern s32 D_005364F0;
extern s32 D_005364F4;
#include "vu0.h"

typedef struct { s128 normal, distance; } Plane;
typedef struct { Plane *planes; s32 count; s64 id; s32 kind; } Hull;
static inline void ball_load(s128 at, f32 radius) {
    __asm__ volatile("qmtc2 %0,$vf1" : : "r"(at));
    __asm__ volatile("ctc2 %0,$vi21\n\tvsub.xyzw $vf10,$vf0,$vf0\n\tvmuli.w $vf1,$vf0,I" : : "r"(radius));
}
static inline s32 ball_outside(Plane *p) {
    s32 clip;
    __asm__ volatile("lqc2 $vf2,0(%0)\n\tlqc2 $vf3,16(%0)" : : "r"(p));
    __asm__ volatile("vmul.xyz $vf11,$vf1,$vf2\n\tvsubw.x $vf3,$vf3,$vf1w\n\tvaddy.x $vf11,$vf11,$vf11y\n\tvaddw.y $vf3,$vf3,$vf1w\n\tvaddz.x $vf11,$vf11,$vf11z\n\tvsubx.xyzw $vf12,$vf11,$vf3x\n\tvsuby.xyzw $vf13,$vf11,$vf3y\n\tvclipw.xyzw $vf12,$vf10\n\tvclipw.xyzw $vf13,$vf10");
    __asm__ volatile("vnop");
    __asm__ volatile("vnop");
    __asm__ volatile("vnop");
    __asm__ volatile("vnop");
    __asm__ volatile("vnop");

    __asm__ volatile("cfc2 %0,$vi18" : "=r"(clip));
    return clip & 0x81;
}
s32 map_find_hulls(s128 at, f32 radius, s32 mask, s64 *out, s32 max) {
    Hull **list;
    s32 n, i, j, found;
    found = 0;
    if (D_005364F0 == 0) return 0;
    if (max <= 0 || out == 0) return 0;
    n = func_001CE768(M2C_FIELD(D_005364F4 * 0x1B020 + D_005364F0, void **, 0), at, 0x70001000, 0x400, radius);
    ball_load(at, radius);
    list = (Hull **) 0x70001000;
    for (i = 0; i < n; i++) {
        Hull *h = list[i];
        Plane *p = h->planes;
        j = 0;
        if (h->kind & mask) {
            for (; j < h->count; j++) {
                if (ball_outside(p)) break;
                p++;
            }
            if (j == h->count) {
                *out = h->id;
                found++;
                out++;
                if (found == max) break;
            }
        }
    }
    return found;
}
