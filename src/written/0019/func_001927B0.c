#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

typedef struct {
    s32 pad0[2];
    s32 count;
} Head;

extern Head *D_00536368;
extern s32 D_00536370;

s32 func_001927B0(s128 arg0, s32 unused) {
    s32 i;
    s32 item;

    for (i = 0; i < D_00536368->count; i++) {
        item = D_00536370 + i * 0x70;
        if (vec_equal(M2C_FIELD(item, s128 *, 0), arg0)) {
            VecUnion key; /* written and never read in the game as well */

            key.v = arg0;
            return item;
        }
    }
    return 0;
}
