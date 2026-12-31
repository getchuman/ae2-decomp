#include "common.h"
#include "mmi.h"
#include "vu0.h"

/* What the function shows of the structures. The names are guesses. */
typedef struct {
    u8 pad0[0xC0];
    s32 target;
    u8 padC4[0x32C];
    s32 rank;       /* 0x3F0 */
} Actor;

typedef struct {
    s32 id;
    Actor *actor;
} Entry;

s128 func_001DBA18(s32);
extern f32 D_00535E5C[];
extern s32 D_00536708;
extern Entry D_005E0DC0[];

/* The entry with the smallest distance; of two that are equally far away, the one with the higher rank. */
Entry *func_00328F30(void) {
    s32 best_rank = -3;
    Entry *found = 0;
    f32 least = D_00535E5C[0];
    Entry *entry;
    s32 i;

    if (D_00536708 == 0) {
        return 0;
    }
    if (D_00536708 == 1) {
        return D_005E0DC0;
    }
    for (i = 0, entry = D_005E0DC0; i < D_00536708; i++, entry++) {
        s32 target = entry->actor->target;
        f32 distance = target ? vec_x(vec_length(func_001DBA18(target))) : 0.0f;

        if (distance == least) {
            s32 rank = entry->actor->rank;

            if (rank > best_rank) {
                best_rank = rank;
                found = entry;
            }
        } else if (distance < least) {
            least = distance;
            best_rank = entry->actor->rank;
            found = entry;
        }
    }
    return found;
}
