#include "common.h"

extern void *func_001FE5B0(void);
extern s32 *func_00129D30(void *, s128);
extern s8 D_003E0758[];

s32 func_001C65E8(s128 name) {
    /* Matching device: pack the key before moving the owner from v0. */
    register void *owner __asm__("$2") = func_001FE5B0();
    s128 key = name;
    s32 *entry;
    s32 index;
    __asm__("" : "+r"(owner) : "r"(key));
    entry = func_00129D30(owner, key);
    if (!entry) return 0;
    index = entry[16];
    if (index == -1) {
        return 0;
    }
    return D_003E0758[index];
}
