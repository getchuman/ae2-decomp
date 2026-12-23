typedef unsigned char u_char;
typedef unsigned short u_short;
typedef unsigned int u_int;

typedef struct {
    u_char sts, std, mfd, rcyc;
    u_short express, notify;
    u_short sqwc, tqwc;
    void *rbadr;
    u_int rbsz;
} sceDmaEnv;

#define D_CTRL ((volatile u_int *)0x1000E000)
#define D_PCR  ((volatile u_int *)0x1000E020)
#define D_SQWC ((volatile u_int *)0x1000E030)
#define D_RBSR ((volatile u_int *)0x1000E040)
#define D_RBOR ((volatile u_int *)0x1000E050)

extern u_char D_004E0DF8[];
extern u_char D_004E0E08[];
extern u_char D_004E0E18[];
extern sceDmaEnv D_004E0E28;

int sceDmaPutEnv(sceDmaEnv *env)
{
    u_int ctrl = *D_CTRL;
    u_int pcr = *D_PCR;
    u_int sqwc = *D_SQWC;
    u_int rbor = *D_RBOR;
    u_int rbsr = *D_RBSR;

    if (env->sts >= 10) return -1;
    if (env->std >= 10) return -2;
    if (env->mfd >= 10) return -3;
    if (env->rcyc >= 7) return -4;

    ctrl = (ctrl & 0xffffffcf) | (D_004E0DF8[env->sts] << 4);
    ctrl = (ctrl & 0xffffff3f) | (D_004E0E08[env->std] << 6);
    ctrl = (ctrl & 0xfffffff3) | (D_004E0E18[env->mfd] << 2);
    if (env->rcyc) {
        ctrl |= 2;
        ctrl = (ctrl & 0xfffffcff) | ((env->rcyc - 1) << 8);
    } else {
        ctrl &= 0xfffffffd;
    }
    pcr = (env->express << 16) | env->notify;
    sqwc = (env->tqwc << 16) | env->sqwc;
    rbor = (u_int)env->rbadr;
    rbsr = env->rbsz;
    *D_CTRL = ctrl;
    *D_PCR = pcr;
    *D_SQWC = sqwc;
    *D_RBOR = rbor;
    *D_RBSR = rbsr;
    D_004E0E28 = *env;
    return 0;
}
