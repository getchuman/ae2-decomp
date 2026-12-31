#include "common.h"
#include "float_minmax.h"

typedef struct {
    s8 pad0[8];
    s8 value[3];
    s8 limit[1];
} Counters;
s32 ammo_index(u32);
extern Counters D_003E0660;

void ammo_add(u32 id, s32 delta) {
    s32 index = ammo_index(id);

    if (index == 0) {
        return;
    }
    if (index > 0) {
        D_003E0660.value[index + 0x30] = int_clamp(D_003E0660.value[index + 0x30] + delta, 0, D_003E0660.limit[index + 0x30]);
    }
}
