#include "common.h"

typedef struct {
    u8 pad0[0x3C];
    s32 active;
} Object;
typedef struct {
    Object *object;
    f32 value;
    s32 unk8;
    s32 state;
} Slot;
extern Slot D_005D9F50[];

void homing_targets_step(void) {
    s32 i;

    for (i = 0; i < 3; i++) {
        Slot *slot = &D_005D9F50[i];

        if (slot->state == 0) {
            continue;
        }
        switch (slot->state) {
        case 1:
            slot->state = 2;
            break;
        case 2:
            if (slot->object->active == 0) {
                slot->state = 0;
            } else {
                slot->value *= 0.85f;
            }
            break;
        }
    }
}
