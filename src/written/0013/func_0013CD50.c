#include "vu0.h"

typedef struct {
    s32 active;
    u8 pad[12];
    s128 pos;
    f32 a, b, c, d;
    s32 silent;
    u8 tail[12];
} Slot;

typedef struct {
    u8 pad[0x460];
    Slot slots[3];
} Pool;

extern void func_00281290(s128, s128);

void func_0013CD50(Pool *pool, s128 sound, s128 pos, f32 b, f32 a, f32 c, f32 d) {
    s32 i;
    Slot *slot;
    for (i = 0; i < 3; i++) {
        if (!pool->slots[i].active) {
            slot = &pool->slots[i];
            break;
        }
    }
    if (i < 3) {
        slot->active = 1;
        slot->pos = vec_add(pos, vec_set(0.0f, 5.0f, 0.0f, 1.0f));
        slot->a = a;
        slot->b = b;
        slot->c = c;
        slot->d = d;
        slot->silent = 0;
        if (vec_is_nonzero(sound)) {
            /* Preserve the call before the shared epilogue. */
            do {
                func_00281290(sound, pos);
            } while (0);
        } else {
            slot->silent = 1;
        }
    }
}
