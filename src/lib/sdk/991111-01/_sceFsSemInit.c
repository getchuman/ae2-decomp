/* ae2-decomp: an older version than in ae3-decomp: the option of the semaphore is 0, not a name. */
struct SemaParam {
    int count;
    int max_count;
    int init_count;
    int wait_threads;
    unsigned int attr;
    unsigned int option;
};

extern int CreateSema(struct SemaParam *);
extern int D_004E4D3C;

void _sceFsSemInit(void)
{
    struct SemaParam p;

    if (D_004E4D3C == -1) {
        p.init_count = 1;
        p.max_count = 1;
        p.option = 0;
        D_004E4D3C = CreateSema(&p);
    }
}
