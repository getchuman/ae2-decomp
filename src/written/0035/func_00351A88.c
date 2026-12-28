#include "common.h"
#include "m2c_macros.h"

typedef struct {
    f32 score;
    s32 active;
} Slot;

extern Slot D_006012C0[];

/* Use the first inactive slot, or the active one with the largest positive
 * score. Matching devices: preserve separate pointers to the same slot for
 * the four stores, with pins and barriers for the original order. */
void func_00351A88(s32 dest, s128 a, s128 b, f32 score)
{
    register s32 base __asm__("$10") = dest;
    register s128 first __asm__("$9") = a;
    s128 second = b;
    Slot *start = D_006012C0;
    s32 test = start->active;
    register Slot *p __asm__("$5") = start;
    f32 best = 0.0f;
    s32 chosen = -1;
    register s32 i __asm__("$4");

    __asm__("" : "+r"(base));
    i = 0;
    __asm__("" : "+r"(p) : "r"(first), "r"(second));
    if (!test) {
        chosen = 0;
    } else {
loop:
        if (best < p->score) {
            best = p->score;
            chosen = i;
        }
        i++;
        p++;
        if (i < 3) {
            if (p->active) goto loop;
            chosen = i;
        }
    }
    {
        s32 index = chosen * 8;
        if (chosen != -1) {
            s32 table = (s32)D_006012C0;
            register s32 off __asm__("$2");
            s32 active;
            s32 secondAddr;
            s32 firstAddr;
            __asm__("" : "+r"(table), "+r"(chosen));
            off = chosen * 16;
            active = table + index;
            secondAddr = off + base;
            __asm__("" : "+r"(off), "+r"(index));
            {
                register s32 value __asm__("$3");
                firstAddr = base + off;
                value = index + table;
                M2C_FIELD(firstAddr, s128 *, 0) = first;
                M2C_FIELD(secondAddr, volatile s128 *, 0x40) = second;
                M2C_FIELD(value, volatile f32 *, 0) = score;
                M2C_FIELD(active, volatile s32 *, 4) = 1;
                __asm__("" :: "r"(table));
            }
        }
    }
}
