#include "common.h"
#include "m2c_macros.h"

s32 func_001CE870(void *, s128, s128, s32, s32, f32);
extern s32 D_005364F0;
extern s32 D_005364F4;
#include "vu0.h"

typedef struct { s128 normal, distance; } Plane;
typedef struct { Plane *planes; s32 count; s64 id; s32 kind; } Hull;
static inline void line_load(s128 from, s128 to) {
    __asm__ volatile("qmtc2 %0,$vf1" : : "r"(from));
    __asm__ volatile("qmtc2 %0,$vf2" : : "r"(to));
    __asm__ volatile("ctc2 %0,$vi21" : : "r"(0.001953125f));
    __asm__ volatile("vsub.xyzw $vf12,$vf0,$vf0");
    __asm__ volatile("vaddi.x $vf12,$vf12,I");
}
static inline void line_begin(void) {
    __asm__ volatile("vmove.xyzw $vf3,$vf1");
    __asm__ volatile("vmove.xyzw $vf4,$vf2");
}
static inline s32 line_plane(Plane *p) {
    s32 clip;
    __asm__ volatile("lqc2 $vf10,0(%0)" : : "r"(p));
    __asm__ volatile("lqc2 $vf11,16(%0)" : : "r"(p));
    __asm__ volatile("vmove.xyzw $vf5,$vf3");
    __asm__ volatile("vmove.xyzw $vf6,$vf4");
    __asm__ volatile("vsub.xyzw $vf9,$vf4,$vf3");
    __asm__ volatile("vmul.xyz $vf20,$vf3,$vf10");
    __asm__ volatile("vmul.xyz $vf21,$vf4,$vf10");
    __asm__ volatile("vaddy.x $vf20,$vf20,$vf20y");
    __asm__ volatile("vaddy.x $vf21,$vf21,$vf21y");
    __asm__ volatile("vaddz.x $vf20,$vf20,$vf20z");
    __asm__ volatile("vaddz.x $vf21,$vf21,$vf21z");
    __asm__ volatile("vsub.xyzw $vf26,$vf20,$vf21");
    __asm__ volatile("vsuby.xyzw $vf22,$vf20,$vf11y");
    __asm__ volatile("vsuby.xyzw $vf23,$vf21,$vf11y");
    __asm__ volatile("vsubx.xyzw $vf24,$vf20,$vf11x");
    __asm__ volatile("vsubx.xyzw $vf25,$vf21,$vf11x");
    __asm__ volatile("vdiv Q,$vf0w,$vf26x");
    __asm__ volatile("vclipw.xyzw $vf22,$vf12");
    __asm__ volatile("vclipw.xyzw $vf23,$vf12");
    __asm__ volatile("vclipw.xyzw $vf24,$vf12");
    __asm__ volatile("vclipw.xyzw $vf25,$vf12");
    __asm__ volatile("vnop");
    __asm__ volatile("vnop");
    __asm__ volatile("vnop");
    __asm__ volatile("vnop");
    __asm__ volatile("cfc2 %0,$vi18" : "=r"(clip));
    return clip;
}
#define line_cut(r, op, to) do { __asm__ volatile("" op ".xyzw $vf" #r ",$vf" #r ",$vf12x"); __asm__ volatile("vmulq.xyzw $vf" #r ",$vf" #r ",Q"); __asm__ volatile("vmaxx.xyzw $vf" #r ",$vf" #r ",$vf0x"); __asm__ volatile("vmulx.xyzw $vf" #r ",$vf9,$vf" #r "x"); __asm__ volatile("vadd.xyzw $vf" #to ",$vf" #r ",$vf3"); } while (0)
static inline void line_next(void) {
    __asm__ volatile("vmove.xyzw $vf3,$vf5");
    __asm__ volatile("vmove.xyzw $vf4,$vf6");
}
static inline void line_found(void) {
    __asm__ volatile("vmove.xyzw $vf2,$vf3");
    __asm__ volatile("vmove.xyzw $vf8,$vf7");
}
static inline void line_normal(s128 *to) {
    __asm__ volatile("vmul.xyz $vf13,$vf8,$vf8");
    __asm__ volatile("vaddy.x $vf13,$vf13,$vf13y");
    __asm__ volatile("vaddz.x $vf13,$vf13,$vf13z");
    __asm__ volatile("vrsqrt Q,$vf0w,$vf13x");
    __asm__ volatile("vaddx.w $vf8,$vf8,$vf0x");
    __asm__ volatile("vwaitq");
    __asm__ volatile("vmulq.xyz $vf8,$vf8,Q");
    __asm__ volatile("vmove.w $vf8,$vf12");
    __asm__ volatile("sqc2 $vf8,0(%0)" : : "r"(to));
}
static inline s32 id_none(s64 id) { return id == 0; }
static inline s32 id_low(s64 id) { return (s32) id; }
static inline void line_side_front(void) { __asm__ volatile("vmove.xyzw $vf7,$vf10"); }
static inline void line_side_back(void) { __asm__ volatile("vsub.xyzw $vf7,$vf0,$vf10"); }
static inline void line_hit(s128 *to) {
    __asm__ volatile("vmove.w $vf2,$vf0");
    __asm__ volatile("sqc2 $vf2,0(%0)" : : "r"(to));
}
s32 func_001D38E8(s128 from, s128 to, s128 *hit, s128 *normal, s32 mask, s64 id) {
    Hull **list;
    s32 n, i, j, found, touched, clip;
    n = func_001CE870(M2C_FIELD(D_005364F4 * 0x1B020 + D_005364F0, void **, 0), from, to, 0x70001000, 0x400, 0.0f);
    found = 0;
    line_load(from, to);
    list = (Hull **) 0x70001000;
    for (i = 0; i < n; i++) {
        Hull *h = list[i];
        Plane *p = h->planes;
        j = 0;
        touched = 0;
        if ((h->kind & mask) && (id_none(id) || id_low(h->id) != id_low(id))) {
            line_begin();
            for (; j < h->count; j++, p++) {
                clip = line_plane(p);
                if (clip & 0x40000) {
                    if (clip & 0x1000) goto out;
                    line_cut(22, "vsubx", 5);
                    line_side_front();
                    touched = 1;
                } else if (clip & 0x1000) {
                    line_cut(22, "vaddx", 6);
                }
                if (clip & 0x80) {
                    if (clip & 2) goto out;
                    line_cut(24, "vaddx", 5);
                    line_side_back();
                    touched = 1;
                } else if (clip & 2) {
                    line_cut(24, "vsubx", 6);
                }
                line_next();
            }
out:
            if (j == h->count) {
                if (touched == 0) return 1;
                line_found();
                found = 1;
            }
        }
    }
    if (found == 0) return 0;
    if (hit != 0) {
        line_hit(hit);
    }
    if (normal != 0) {
        line_normal(normal);
        return 2;
    } else {
        return 2;
    }
}
