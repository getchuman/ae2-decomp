#include "common.h"
#include "float_minmax.h"

typedef struct {
    s8 pad0[8];
    s8 value[3];
    s8 limit[1];
} Counters;
s32 func_00286178(u32);
extern Counters D_003E0660;

void func_00286218(u32 id, s32 delta) {
    s32 index = func_00286178(id);

    if (index == 0) {
        return;
    }
    if (index > 0) {
        D_003E0660.value[index + 0x30] = int_clamp(D_003E0660.value[index + 0x30] + delta, 0, D_003E0660.limit[index + 0x30]);
    }
}
