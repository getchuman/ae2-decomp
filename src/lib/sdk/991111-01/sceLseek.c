/* Adapted from ae3-decomp for AE2's file RPC interface. */
typedef struct {
    int count;
    int max_count;
    int init_count;
    int wait_threads;
    unsigned int attr;
    unsigned int option;
} SemaParam;

typedef struct {
    int fd;
    int mode;
    int pad[2];
} FsIob;

typedef struct {
    int sema;
    int *result;
    int size;
    int fd;
    int offset;
    int whence;
    int iob;
} LseekArg;

extern FsIob D_00617D40[];
extern LseekArg D_00616C80;
extern int D_004E4D38;
extern int D_004E4D44;
extern volatile int D_004E4CB8[32];
extern int D_00617F40;
extern int D_006178C0[];

FsIob *get_iob(int fd);
int _sceFsWaitS(int n);
void func_003A0798(void);
int CreateSema(SemaParam *p);
int DeleteSema(int sema);
int SignalSema(int sema);
int WaitSema(int sema);
int sceSifCallRpc(void *, int, int, void *, int, void *, int, void *, void *);

int sceLseek(int fd, int offset, int whence)
{
    LseekArg *arg = &D_00616C80;
    int mode;
    FsIob *iob;
    SemaParam sp;
    int result;
    int sema;
    int flags;
    int i;
    int ret;

    iob = get_iob(fd);
    _sceFsWaitS(4);
    if (!D_004E4D38) {
        func_003A0798();
        return -1;
    }
    if (iob == 0 || (mode = iob->mode) == 0) {
        func_003A0798();
        return -9;
    }
    arg->fd = iob->fd;
    arg->offset = offset;
    arg->whence = whence;
    arg->iob = iob - D_00617D40;
    sp.max_count = 1;
    sp.init_count = 0;
    sp.option = 0;
    sema = CreateSema(&sp);
    flags = mode;
    arg->sema = sema;
    arg->result = &result;
    arg->size = 4;
    if (flags & 0x8000) {
        WaitSema(D_004E4D44);
        for (i = 0; i < 32; i++) {
            if (D_004E4CB8[i] == -1) {
                D_004E4CB8[i] = arg->sema;
                arg->sema = -arg->sema;
                break;
            }
        }
        SignalSema(D_004E4D44);
    }
    if (sceSifCallRpc(&D_00617F40, 4, 0, &D_00616C80, 0x1c, D_006178C0, 4, 0, 0) < 0) {
        DeleteSema(sema);
        func_003A0798();
        return -11;
    }
    ret = *(int *)((unsigned int)D_006178C0 | 0x20000000);
    func_003A0798();
    if (ret == 0) {
        DeleteSema(sema);
        return -11;
    }
    if (flags & 0x8000) {
        DeleteSema(sema);
        return 0;
    }
    WaitSema(sema);
    DeleteSema(sema);
    return result;
}
