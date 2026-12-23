typedef struct {
    void *paddr;
    unsigned int pid;
    int tid;
    unsigned int mode;
} sceSifRpcData;

typedef struct {
    sceSifRpcData rpcd;
    unsigned int command;
    void *buff;
    void *cbuff;
    void (*func)(void *);
    void *para;
    void *serve;
} sceSifClientData;

extern sceSifClientData D_00618000;
extern int D_004E4D4C;
extern int sceSifBindRpc(sceSifClientData *, unsigned int, unsigned int);

int sceSifInitIopHeap(void)
{
    int i;

    while (1) {
        if (sceSifBindRpc(&D_00618000, 0x80000003, 0) < 0)
            return -1;
        if (D_00618000.serve != 0) {
            D_004E4D4C = 0;
            break;
        }
        i = 0x100000;
        while (i--)
            ;
    }
    return 0;
}
