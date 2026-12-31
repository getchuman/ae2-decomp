#include "common.h"
#include "m2c_macros.h"
#include "globals/D_005FE7E0.h"
typedef struct { s16 a, b, c, d; u16 n; } Cell;
extern Cell *D_00536750;
extern M2C_UNK D_005E7FB0[];
static inline s32 texture_part(s32 i, s32 offset) {
    return i * 0x90 + offset + (s32) D_005E7FB0;
}
void gs_memory_clear(void) {
    s32 i, j;

    for (i = 0; i < D_005FE7E0.unk4; i += D_00536750[i].n) {
        if (D_00536750[i].a != -1) {
            s32 p = texture_part(D_00536750[i].a, 0x40);
            if (M2C_FIELD(p, s16 *, 4) != -1) {
                M2C_FIELD(p, s16 *, 4) = 0;
            }
        }
        D_00536750[i].a = -1;
        D_00536750[i].c = 0;
        for (j = i; j < i + D_00536750[i].n; j++) {
            D_00536750[j].b = 0;
            D_00536750[j].d++;
        }
    }
    D_00536750[0].n = D_005FE7E0.unk4;
    D_005FE7E0.unk20++;
}
