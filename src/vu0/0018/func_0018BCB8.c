#include "common.h"
#include "game.h"
#include "version.h"

typedef struct {
    s8 active;
    s32 value;
    s32 unk8, unkC, unk10;
    s32 frame;
} Slot; /* size 0x18 */
typedef struct {
    u8 pad0[0x190];
    Slot slots[1];
    u8 pad1A8[0x1A8];
    s128 pos;
    u8 pad360[8];
    f32 unk368;
} State;
typedef struct {
    s128 rows[4];
} Matrix;
extern Matrix D_003B6040[];
extern State D_005382C0;

Slot *func_0018BCB8(s32 i, s32 value) {
    Slot *slot = &D_005382C0.slots[i];

    slot->active = 1;
    slot->unk10 = FRAMES(0x23);
    slot->value = value >= 0 ? value * 2 : -1;
    slot->unk8 = 0;
    slot->unkC = 0;
    if ((u32)((s32) D_003B20A0.frame - slot->frame) >= 2) {
        D_005382C0.pos = D_003B6040[i].rows[0];
    }
    slot->frame = (s32) D_003B20A0.frame;
    D_005382C0.unk368 = 3.5f;
    return slot;
}
