typedef struct sceSifClientData sceSifClientData;
extern int D_004E4D4C;
extern sceSifClientData D_00618000;
extern int D_00618040[4];
extern int D_00618080[4];

int sceSifCallRpc(sceSifClientData *cd, unsigned int fno, unsigned int mode, void *send, int ssize,
                  void *recv, int rsize, void (*end_func)(void *), void *end_para);

void *sceSifAllocIopHeap(int size)
{
    if (D_004E4D4C < 0)
        return 0;
    D_00618080[0] = size;
    if (sceSifCallRpc(&D_00618000, 1, 0, D_00618080, 4, D_00618040, 4, 0, 0) < 0)
        return 0;
    return (void *)D_00618040[0];
}
