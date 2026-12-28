#include "common.h"

typedef struct { u8 pad[0x3C]; s32 active; } Object;
typedef struct {
    Object *object;
    f32 value;
    s32 unk;
    s32 state;
} Slot;

extern Slot D_005D9F50[];

void func_002866D8(void) {
    Slot *slot = D_005D9F50;
    s32 i;

    for (i = 0; i < 3; i++, slot++) {
        if (slot->state == 0) continue;
        if (slot->state != 1) {
            if (slot->state != 2) {
                /* Keep the default path distinct from state zero. */
                __asm__("" ::: "memory");
                continue;
            }
            if (!slot->object->active) {
                slot->state = 0;
            } else {
                slot->value *= 0.85f;
            }
        } else {
            slot->state = 2;
        }
    }
}
