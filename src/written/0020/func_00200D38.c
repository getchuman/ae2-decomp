#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_0019F530(void *);
s32 func_0019F5D0(s32);
s32 func_0019F670(s32);
s128 func_0019F828(s32);
s32 func_001A3868(s32, s32, s32);
f32 func_00200190(s32);

extern s32 D_0053479C;
extern M2C_UNK D_00535198[];
extern s32 D_005365D8;
extern s32 D_005365E4;

/* matching device: vec_with_word_x that keeps the upper half in v and the lower half in the result; a loop does not take the
   first instruction out, because v is set twice */
static inline s128 vec_with_word_x_in_low(s128 v, s32 x) {
    s128 low;

    __asm__("pextlw %0,%2,%1" : "=r"(low) : "r"(v), "r"(x));
    __asm__("prot3w %0,%1" : "=r"(low) : "r"(low));
    __asm__("pcpyud %0,%1,%1" : "=r"(v) : "r"(v));
    __asm__("pcpyld %0,%2,%1" : "=r"(low) : "r"(low), "r"(v));
    return low;
}

typedef struct Item {
    u8 unk0[0x20];
    s32 kind;
    s32 source;
    struct Item *next;
} Item;

typedef struct Link {
    s128 value;
    u8 unk10[0x40];
    struct Link *next;
} Link;

void func_00200D38(void) {
    Item *item;
    s128 *out;
    s128 *head;
    s32 total = 1;

    for (item = (Item *) D_005365D8; item != NULL; item = item->next) {
        total = (f32) total + func_00200190((s32) item) + 2.0f;
    }
    D_005365E4 = func_001A3868(total * 0x10, (s32) (void *) D_00535198, D_0053479C);
    out = (s128 *) D_005365E4;
    for (item = (Item *) D_005365D8; item != NULL; item = item->next) {
        head = out;
        out++;
        if (item->kind == 0) {
            s32 cursor = func_0019F530((void *) item->source);
            s32 count = func_0019F5D0(item->source);
            s32 i;

            for (i = 0; i < count; i++) {
                *out = func_0019F828(cursor);
                out++;
                func_0019F670(cursor);
            }
            *out = func_0019F828(cursor);
            out++;
        } else {
            Link *link;

            for (link = (Link *) item->source; link != NULL; link = link->next) {
                *out = link->value;
                out++;
            }
        }
        *head = vec_with_word_x_in_low((s128) 0, out - head - 1);
    }
    *out = 0;
}
