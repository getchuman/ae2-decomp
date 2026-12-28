#include "common.h"

typedef struct {
    s32 state;
    s32 id;
    u8 pad[56];
} Slot;

typedef struct {
    s32 active;
    u8 pad[412];
    Slot slots[2];
} Entry;

extern Entry *D_00534598;
extern s32 D_0053459C;

s32 func_0018EF70(void) {
    s32 i, j;
    Slot *slot;
    u8 *entry;
    s32 offset;
    for (i = 0; i < D_0053459C; i++) {
        if (D_00534598[i].active == 0) {
            for (j = 0; j < 2; j++) {
                offset = j * 64 + 416;
                entry = (u8 *)(i * 544 + (s32)D_00534598);
                slot = (Slot *)(entry + offset);
                slot->state = 0;
                slot->id = -1;
            }
            return i;
        }
    }
    return -1;
}
