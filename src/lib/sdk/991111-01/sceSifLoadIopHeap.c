/* Adapted from ae3-decomp for AE2 RPC addresses. */
#include "common.h"
extern int sceSifCallRpc(void *, int, int, void *, int, void *, int, void *, void *);
extern int D_004E4D4C;
extern u8 D_00618000[];
extern u32 D_00618040[];
typedef struct { void *address; char path[252]; } IopFileRequest;
extern IopFileRequest D_006180C0;

int sceSifLoadIopHeap(const char *path, void *address)
{
    int i;
    if (D_004E4D4C < 0)
        return 0;
    for (i = 0; i < 252; ++i) {
        if ((D_006180C0.path[i] = path[i]) == 0)
            break;
    }
    if (i == 252) {
        D_006180C0.path[251] = 0;
        i = 251;
    }
    D_006180C0.address = address;
    D_006180C0.path[251] = 0;
    if (sceSifCallRpc(D_00618000, 3, 0, &D_006180C0, i + 5, D_00618040, 4, 0, 0) < 0)
        return -1;
    return D_00618040[0];
}
