#include "common.h"

typedef struct {
    int key;
    s128 *data;
} Frame;

typedef struct {
    u8 reserved[0x18];
    int countA, pad1C, countB;
    u8 pad24[0xC];
    int countC;
    s128 *fallback;
    u8 pad38[0x10];
    Frame *a;
    u8 pad4C[8];
    Frame *b;
    int blendC, pad5C;
    Frame *c;
    int pad64;
    s128 *outA;
    int pad6C;
    s128 *outB;
    int pad74;
    s128 *outC;
} Track;

#define interpolate(dst, left, right, fixed) do { \
    __asm__ volatile("lqc2 $vf3,%0" : : "m"(*left)); \
    __asm__ volatile("lqc2 $vf4,%0" : : "m"(*right)); \
    if (fixed) { \
        __asm__ volatile("vitof0.xyzw $vf3,$vf3"); \
        __asm__ volatile("vitof0.xyzw $vf4,$vf4"); \
    } \
    __asm__ volatile("vmulaw.xyzw ACC,$vf3,$vf1w"); \
    __asm__ volatile("vmaddx.xyzw $vf2,$vf4,$vf1x"); \
    if (fixed) __asm__ volatile("vftoi0.xyzw $vf2,$vf2"); \
    __asm__ volatile("sqc2 $vf2,%0" : "=m"(*dst) : : "memory"); \
} while (0)

/* Matching device: fixed registers preserve the frame addresses across all
 * three streams. Empty constraints keep comparisons after the pointer steps
 * and force a fresh count after each fallback copy. */
void func_00347470(Track *arg, float time) {
    register int frame __asm__("$2") = (int)time;
    register Track *track __asm__("$7") = arg;
    register Frame *a __asm__("$3") = track->a;
    register s128 *out __asm__("$5") = track->outA;
    register Frame *b __asm__("$12") = track->b;
    register Frame *c __asm__("$13") = track->c;
    register int next __asm__("$4") = frame + 1;
    register int u __asm__("$11") = frame << 3;
    register int v __asm__("$10") = next << 3;
    int i;
    register s128 *left __asm__("$9") = ((Frame *)(u + (int)a))->data;
    register s128 *right __asm__("$3") = ((Frame *)(v + (int)a))->data;

    time -= (float)frame;
    __asm__ volatile("qmtc2 %0,$vf1" : : "r"(time));
    __asm__ volatile("vsubx.w $vf1,$vf0,$vf1x");
    i = 0;
    if (i < track->countA) {
        register s128 *dest __asm__("$6") = out;
        register s128 *r __asm__("$5") = right + 1;
        register s128 *l __asm__("$3") = left + 1;
        int limit;
        do {
            interpolate(dest, l, r, 0);
            limit = track->countA;
            i++;
            dest++;
            r += 2;
            __asm__("" : "+r"(limit) : "r"(i), "r"(dest), "r"(r));
            l += 2;
        } while (i < limit);
    }
    {
        register Frame *l __asm__("$4") = (Frame *)(u + (int)b);
        register Frame *r __asm__("$3") = (Frame *)(v + (int)b);
        right = r->data;
        left = l->data;
    }
    out = track->outB;
    i = 0;
    if (i < track->countB) {
        register s128 *dest __asm__("$6") = out;
        register s128 *r __asm__("$5") = right + 1;
        register s128 *l __asm__("$3") = left + 1;
        int limit;
        do {
            interpolate(dest, l, r, 0);
            limit = track->countB;
            i++;
            dest++;
            r += 2;
            __asm__("" : "+r"(limit) : "r"(i), "r"(dest), "r"(r));
            l += 2;
        } while (i < limit);
    }
    out = track->outC;
    if (track->blendC > 0) {
        {
            register Frame *l __asm__("$4") = (Frame *)(u + (int)c);
            register Frame *r __asm__("$3") = (Frame *)(v + (int)c);
            right = r->data;
            left = l->data;
        }
        i = 0;
        if (i < track->countC) {
            register s128 *r __asm__("$4") = right + 1;
            register s128 *l __asm__("$3") = left + 1;
            int limit;
            do {
                interpolate(out, l, r, 1);
                limit = track->countC;
                i++;
                out++;
                r += 2;
                __asm__("" : "+r"(limit) : "r"(i), "r"(out), "r"(r));
                l += 2;
            } while (i < limit);
        }
    } else {
        register s128 *src __asm__("$6") = track->fallback;
        int limit;
        i = 0;
        if (i < track->countC) {
            do {
                register int off __asm__("$4") = i * 16;
                s128 data;
                i++;
                data = *(s128 *)(off + (int)src);
                *(s128 *)(off + (int)out) = data;
                __asm__("" : : "r"(data) : "memory");
                limit = track->countC;
            } while (i < limit);
        }
    }
}
