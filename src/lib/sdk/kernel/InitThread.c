/* ae2-decomp: an older version than in ae3-decomp, which gives the thread and the semaphore a name. */
typedef struct {
    int status;
    void *func;
    void *stack;
    int stackSize;
    void *gpReg;
    int initPriority;
    int currentPriority;
    unsigned int attr;
    unsigned int option;
    int waitType;
    int waitId;
    int wakeupCount;
} ThreadParam;

typedef struct {
    int currentCount;
    int maxCount;
    int initCount;
    int numWaitThreads;
    unsigned int attr;
    unsigned int option;
} SemaParam;

extern int D_004E4CA0;
extern int D_00614910;
extern int D_00614918[2];
extern char D_00614510[];
extern char D_00534BF0[];
void topThread(void *);

int CreateThread(ThreadParam *);
int CreateSema(SemaParam *);
int DeleteSema(int);
int _StartThread(int, void *);
int GetThreadId(void);
int ChangeThreadPriority(int, int);

int InitThread(void)
{
    ThreadParam tp;
    SemaParam sp;

    if (D_004E4CA0 > 0)
        return -1;
    sp.maxCount = 0xFF;
    sp.initCount = 0;
    D_00614910 = CreateSema(&sp);
    if (D_00614910 < 0)
        return -1;
    tp.func = topThread;
    tp.stack = D_00614510;
    tp.stackSize = 0x400;
    tp.gpReg = D_00534BF0;
    tp.initPriority = 0;
    D_004E4CA0 = CreateThread(&tp);
    if (D_004E4CA0 < 0) {
        DeleteSema(D_00614910);
        return -1;
    }
    D_00614918[0] = 0;
    D_00614918[1] = 0;
    _StartThread(D_004E4CA0, D_00614918);
    ChangeThreadPriority(GetThreadId(), 1);
    return D_004E4CA0;
}
