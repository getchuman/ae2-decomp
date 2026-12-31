#include "common.h"

/* The state of one pad; the callers know its fields. The name is a guess. */
typedef struct {
    u8 pad0[0x100];
} Pad;

extern Pad D_00556100[];

void *func_00223810(s32 index) {
    return &D_00556100[index];
}
