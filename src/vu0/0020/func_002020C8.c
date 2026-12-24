#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
extern s128 D_005127A0[];

typedef struct BoxNode {
    s128 low;
    s128 high;
    f32 top;
    f32 bottom;
    s32 pad28[2];
    struct BoxNode *next;
} BoxNode;
typedef struct { s32 unk0; BoxNode *first; } BoxList;
static inline void ball_load(s128 p, f32 r) {
    __asm__ volatile("qmtc2 %0,$vf13" : : "r"(p));
    __asm__ volatile("ctc2 %0,$vi21" : : "r"(r));
    __asm__ volatile("vsub.xyzw $vf14,$vf0,$vf0");
    __asm__ volatile("lqc2 $vf15,0(%0)" : : "r"(D_005127A0));
    __asm__ volatile("lqc2 $vf16,16(%0)" : : "r"(D_005127A0));
    __asm__ volatile("lqc2 $vf17,32(%0)" : : "r"(D_005127A0));
    __asm__ volatile("lqc2 $vf18,48(%0)" : : "r"(D_005127A0));
    __asm__ volatile("vmulax.xyzw ACC,$vf15,$vf13x\n\tvmadday.xyzw ACC,$vf16,$vf13y\n\tvmaddaz.xyzw ACC,$vf17,$vf13z\n\tvmaddw.xyzw $vf13,$vf18,$vf13w\n\tvaddi.xyzw $vf14,$vf14,I");
}
static inline s32 ball_touches(BoxNode *b) {
    s32 r;
    __asm__ volatile("lqc2 $vf16,0(%0)\n\tlqc2 $vf17,16(%0)" : : "r"(b));
    __asm__ volatile("vsub.xyzw $vf15,$vf0,$vf0\n\tvsub.xyzw $vf16,$vf16,$vf13\n\tvsub.xyzw $vf17,$vf17,$vf13\n\tvsub.xyzw $vf16,$vf16,$vf14\n\tvadd.xyzw $vf17,$vf17,$vf14\n\tvmr32.xyzw $vf18,$vf16\n\tvmr32.xyzw $vf19,$vf17\n\tvclipw.xyzw $vf16,$vf15\n\tvclipw.xyzw $vf18,$vf15\n\tvclipw.xyzw $vf17,$vf15\n\tvclipw.xyzw $vf19,$vf15\n\tvnop\n\tvnop\n\tvnop\n\tvnop\n\tvnop");
    __asm__ volatile("cfc2 %0,$vi18" : "=r"(r));
    return (r & 0x555AAA) == 0;
}
static inline s32 height_near(BoxNode *b, s128 p) {
    f32 y = low_float(prot3w(p));
    if (b->top < y - 10.0f) return 0;
    if (y + 10.0f < b->bottom) return 0;
    return 1;
}
static inline s32 ball_hits(BoxNode *b, s128 p, f32 r) {
    if (b == 0) return 0;
    ball_load(p, r);
    return ball_touches(b);
}
s32 func_002020C8(BoxNode *b, s128 p, f32 r) {
    s32 n;
    if (b == 0) return 0;
    n = height_near(b, p);
    if (n == 0) return 0;
    ball_load(p, r);
    return ball_touches(b);
}
