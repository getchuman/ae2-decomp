#ifndef KEY_BUCKET_H
#define KEY_BUCKET_H
#include "mmi.h"

typedef struct KeyEntry {
    s128 key;
    s32 value;
    struct KeyEntry *next;
} KeyEntry;

extern KeyEntry *D_00536434;

/* Fold all 16 key bytes into an 8-bit bucket index. */
static inline s32 key_bucket(s128 key) {
    s128 sum, lo, hi;

    __asm__ volatile("pextlb %1,$0,%2\n\tpextub %0,$0,%2\n\tpaddb %0,%1,%0"
                     : "=r"(sum), "=&r"(lo) : "r"(key));
    __asm__ volatile("pextlh %1,$0,%0\n\tpextuh %0,$0,%0\n\tpaddh %0,%1,%0"
                     : "+r"(sum), "=&r"(lo));
    __asm__ volatile("pextlw %1,$0,%0\n\tpextuw %0,$0,%0\n\tpaddw %0,%1,%0"
                     : "+r"(sum), "=&r"(lo));
    hi = sum;
    __asm__ volatile("pcpyud %0,%0,$0" : "+r"(hi));
    __asm__ volatile("paddw %0,%1,%0" : "+r"(sum) : "r"(hi));
    return low_word(sum) & 0xFF;
}

#endif
