#include "common.h"

extern s8 D_003E0668[];
s32 func_001A3D38(s32);
s32 func_001A3D68(s32);
s32 func_001A3DC8(s32);
s32 func_001BB1D8(s32);
s32 func_001BB2C0(s32, s32);
s32 func_001BB2F0(s32, s32);
s32 func_001BB320(s32, s32);

typedef struct {
    s32 all[15];
    s32 flagged[15];
} Counts;

void func_001A3E38(Counts *c, s32 list) {
    s32 n = func_001BB1D8(list);
    s32 i;

    for (i = 0; i < n; i++) {
        s32 id = func_001BB2C0(list, i);
        s32 type = func_001BB2F0(list, i);
        s32 flagged = D_003E0668[id + 0xF0];
        if (func_001A3D38(type)) {
            s32 k = func_001A3D68(id);
            if (k < 0) {
                k = func_001A3DC8(func_001BB320(list, i));
            }
            c->all[k]++;
            if (flagged != 0) {
                c->flagged[k]++;
            }
        }
    }
}
