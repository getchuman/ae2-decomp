#include "vu0.h"

typedef struct {
    void *actor;
    s32 mode;
} State;

extern void func_00158CE8(void *);
extern s128 func_001383B8(void *);
extern s128 func_00138B18(void *, s128);
extern s32 func_001D2D68(s128, s128, s128 *, s128 *);
extern void func_00138408(void *, s128);
extern s128 D_004F0DD0[];

void func_00156C98(State *s) {
    s128 point, normal;
    s128 from, shift;
    s128 to;
    void *actor = s->actor;

    if ((u32)s->mode - 9 < 2) {
        /* Matching devices: load the 10.0f bit pattern after the base pointer,
         * keep the packed low pair in v1 and prepare the two vector arguments together. */
        register s32 height __asm__("$16");
        register s128 low __asm__("$3");
        s128 *base;
        register s128 start __asm__("$4");
        register s128 end __asm__("$5");
        s128 position;

        func_00158CE8(actor);

        position = func_001383B8(actor);
        base = D_004F0DD0;
        __asm__ volatile("" : : "r"(base) : "$16");
        height = 0x41200000;
        __asm__ volatile("" : "+r"(height));
        from = vec_with_word_y(position, height);
        position = func_00138B18(actor, base[0]);
        low = pextlw(height, position);
        to = pcpyld(pcpyud(position, position), low);
        start = from;
        end = to;
        __asm__ volatile("" : : "r"(start), "r"(end));
        if (func_001D2D68(start, end, &point, &normal) == 2) {
            shift = vec_with_y(vec_sub(from, to), 0.0f);
            func_00138408(actor, vec_add(func_001383B8(actor), shift));
        }
    }
}
