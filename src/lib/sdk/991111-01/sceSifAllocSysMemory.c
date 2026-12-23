#include "common.h"

typedef struct {
    s32 data[16];
} SifClientData;

extern s32 D_004E4D4C;
extern SifClientData D_00618000;
extern s32 D_00618040[16];
extern s32 D_00618080[16];

s32 sceSifCallRpc(void *cd, s32 fno, s32 mode, void *send, s32 ssize, void *recv, s32 rsize, void *end, void *endp);

void *sceSifAllocSysMemory(s32 type, s32 size, void *addr)
{
    if (D_004E4D4C < 0) {
        return 0;
    }
    D_00618080[0] = size;
    D_00618080[1] = type;
    D_00618080[2] = (s32)addr;
    if (sceSifCallRpc(&D_00618000, 4, 0, D_00618080, 12, D_00618040, 4, 0, 0) < 0) {
        return 0;
    }
    return (void *)D_00618040[0];
}
