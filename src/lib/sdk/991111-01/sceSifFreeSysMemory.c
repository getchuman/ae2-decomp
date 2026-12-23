#include "common.h"

extern s32 D_004E4D4C;
extern s32 D_00618000[];
extern s32 D_00618040;
extern s32 D_00618080;
s32 sceSifCallRpc(void *, s32, s32, void *, s32, void *, s32, void *, void *);

s32 sceSifFreeSysMemory(s32 arg0) {
    if (D_004E4D4C < 0) {
        return 0;
    }
    D_00618080 = arg0;
    if (sceSifCallRpc(D_00618000, 2, 0, &D_00618080, 4, &D_00618040, 4, 0, 0) < 0) {
        return -1;
    }
    return D_00618040;
}
